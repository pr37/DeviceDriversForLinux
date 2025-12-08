#ifndef C_BUFFER_H
#define C_BUFFER_H

#include <linux/spinlock.h>

#define cBUF_SIZE 7024

typedef struct circular_bufer {
    char *buffer;
    char *buffer_end;
    void* head;
    void* tail;
    int count;
    //spinlock_t lock; no concurency for now - one consumer and one procuder
} C_BUFFER;

/*
* Description: Initializes circular buffer
* Parameters: C_BUFFER *b
* Return: int - 0 on success, -ENOMEM if it fails to allocate memory
*/
int cbuf_init(C_BUFFER *b);

/*
* Description: Frees memeory from circular buffer
* Parameters: C_BUFFER *b,
* Return: void
*/
void cbuf_free(C_BUFFER *b);

/*
* Description: Puts a byte into circular buffer
* Parameters: C_BUFFER *b, char *c (output parameter)
* Return: int - 0 on success, -1 if empty
*/
int cbuf_put(C_BUFFER *b, char c);

/*
* Description: Gets a byte from circular buffer
* Parameters: C_BUFFER *b, char *c (output parameter)
* Return: int - 0 on success, -1 if empty
*/
int cbuf_get(C_BUFFER *b, char *c);

/*
* Description: Check if circular buffer is empty
* Parameters: C_BUFFER *b
* Return: bool - true if empty, false otherwise
*/
bool cbuf_is_empty(C_BUFFER *b);

/*
* Description: Check if circular buffer is full
* Parameters: C_BUFFER *b
* Return: bool - true if full, false otherwise
*/
bool cbuf_is_full(C_BUFFER *b);

#endif