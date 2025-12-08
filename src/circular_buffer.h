#ifndef RINGBUFFER_H
#define RINGBUFFER_H

#include <linux/spinlock.h>

#define RBUF_SIZE 1024

typedef struct r_bufer {
    char buffer[RBUF_SIZE];
    int head;
    int tail;
    spinlock_t lock;
}

/* initialization */
void rbuf_init(struct ring_buffer *rb);

/*
* Description: Puts a byte into ring buffer
* Parameters: struct ring_buffer *rb, char *c (output parameter)
* Return: int - 0 on success, -1 if empty
*/
int rbuf_put(struct ring_buffer *rb, char c);

/*
* Description: Gets a byte from ring buffer
* Parameters: struct ring_buffer *rb, char *c (output parameter)
* Return: int - 0 on success, -1 if empty
*/
int rbuf_get(struct ring_buffer *rb, char *c);

/*
* Description: Check if ring buffer is empty
* Parameters: struct ring_buffer *rb
* Return: bool - true if empty, false otherwise
*/
bool rbuf_is_empty(struct ring_buffer *rb);

/*
* Description: Check if ring buffer is full
* Parameters: struct ring_buffer *rb
* Return: bool - true if full, false otherwise
*/
bool rbuf_is_full(struct ring_buffer *rb);

#endif