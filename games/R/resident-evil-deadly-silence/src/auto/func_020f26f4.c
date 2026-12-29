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

s32 func_020f26f4(Queue *self) {
    return (self->write + 32 - self->read) % 32;
}
