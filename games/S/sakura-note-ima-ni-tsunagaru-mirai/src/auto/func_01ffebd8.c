/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
typedef struct {
    s32 unk0;
    u8 context[0x64];
    s32 state;
    u8 pad_6C[0xC78 - 0x6C];
    void *next;
} Thread;
s32 func_0200da18(void *);
void func_0200da64(void *);

void func_01ffebd8(Thread *self) {
    if (func_0200da18(self->context) == 0) {
        self->state = 3;
        func_0200da64(self->next);
    }
}
