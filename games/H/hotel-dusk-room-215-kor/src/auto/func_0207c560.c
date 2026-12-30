#include "m2c.h"

typedef struct {
    u8 pad_000[0x309];
    u8 state;
    u8 pad_30A[6];
    u8 work[0x2FC];
    s32 thread;
    s32 stack;
} Obj;

s32 func_02004e88();
s32 func_02004ec8();
void func_020c1b94();
void func_020c1e6c();
s32 func_020c1da0();
void func_02004f08();
void func_0207c644();

s32 func_0207c560(Obj *self) {
    switch (self->state) {
        case 0:
            if (self->thread != 0 || self->stack != 0) {
                return 0;
            }
            self->thread = func_02004e88(0xC0);
            self->stack  = func_02004ec8(0x800);
            func_020c1b94(self->thread, func_0207c644, self->work, self->stack + 0x800, 0x800, 0x12);
            func_020c1e6c(self->thread);
            self->state++;
            break;
        case 1:
            if (func_020c1da0(self->thread) != 0) {
                func_02004f08(self->thread);
                func_02004f08(self->stack);
                self->thread = 0;
                self->stack  = 0;
                self->state  = 0;
                return 1;
            }
            break;
    }
    return 0;
}
