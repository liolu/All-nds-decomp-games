#include "m2c.h"

typedef struct {
    u8 pad_000[0x309];
    u8 state;
    u8 pad_30A[6];
    u8 work[0x2FC];
    s32 thread;
    s32 stack;
} Obj;

s32 func_02004eb0();
s32 func_02004ef0();
void func_020c1c88();
void func_020c1a2c();
s32 func_020c1b34();
void func_02004f30();
void func_0207b590();

s32 func_0207b4ac(Obj *self) {
    switch (self->state) {
        case 0:
            if (self->thread != 0 || self->stack != 0) {
                return 0;
            }
            self->thread = func_02004eb0(0xC0);
            self->stack  = func_02004ef0(0x800);
            func_020c1c88(self->thread, func_0207b590, self->work, self->stack + 0x800, 0x800, 0x12);
            func_020c1a2c(self->thread);
            self->state++;
            break;
        case 1:
            if (func_020c1b34(self->thread) != 0) {
                func_02004f30(self->thread);
                func_02004f30(self->stack);
                self->thread = 0;
                self->stack  = 0;
                self->state  = 0;
                return 1;
            }
            break;
    }
    return 0;
}
