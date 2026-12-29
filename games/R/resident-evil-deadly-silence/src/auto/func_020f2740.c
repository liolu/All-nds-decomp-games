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

s32 func_020f26f4(Queue *self);
u32 func_0211282c(const char *s);
void *func_02110374(void *dst, const void *src, u32 size);

s32 func_020f2740(Queue *self, const char *name) {
    if (func_020f26f4(self) >= 31) {
        for (;;) {
        }
    }
    func_02110374(self->names[self->write], name, func_0211282c(name) + 1);
    self->write = (self->write + 1) % 32;
    return 0;
}
