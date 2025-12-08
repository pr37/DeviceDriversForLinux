#include <linux/kernel.h>
#include "circular_buffer.h"
#include <linux/slab.h>    // kmalloc, kfree

int cbuf_init(C_BUFFER *b) {
    b->buffer = kmalloc(cBUF_SIZE, GFP_KERNEL);
    if (!b->buffer)
        return -ENOMEM;
    b->buffer_end = b->buffer + cBUF_SIZE;
    b->head = b->buffer;
    b->tail = b->buffer;
    b->count = 0;
    return 0;
}

void cbuf_free(C_BUFFER *b)
{
    kfree(b->buffer);
    b->buffer = NULL;
    b->head = b->tail = NULL;
    b->buffer_end = NULL;
    b->count = 0;
}

int cbuf_put(C_BUFFER *b, char c) {
    if (b->count == cBUF_SIZE) {
        return -1;
    }

    *((char*)b->head) = c;
    b->head++;
    //check if wraparound
    if(b->head == b->buffer_end)
        b->head = b->buffer;
    if(b->head == b->tail)
        return -1;

    b->count++;

    return 0;
}

int cbuf_get(C_BUFFER *b, char *c) {
    if (b->count == 0) {
        return -1;
    }
    *c = *(char*)b->tail;

    b->tail++;
    if(b->tail == b->buffer_end) {
        b->tail = b->buffer;
    }

    b->count--;

    return 0;
}