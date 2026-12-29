/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct File {
    void *handle;
} File;

typedef struct Queue {
    char names[32][128];
    s32 write;
    s32 read;
} Queue;

void func_020f26d4(Queue *self) {
    self->read = (self->read + 1) % 32;
}
