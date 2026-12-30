#include "m2c.h"

typedef struct {
    u8 pad_000[0x62C];
    s32 thread;
    s32 stack;
    u8 state;
} Obj;

s32 func_02004e98();
s32 func_02004ed8();
void func_020c1f74();
void func_020c1d18();
s32 func_020c1e20();
void func_02004f18();
void func_0207adcc();

s32 func_0207ace8(Obj *self) {
    switch (self->state) {
        case 0:
            if (self->thread != 0 || self->stack != 0) {
                return 0;
            }
            self->thread = func_02004e98(0xC0);
            self->stack  = func_02004ed8(0x800);
            func_020c1f74(self->thread, func_0207adcc, self, self->stack + 0x800, 0x800, 0x12);
            func_020c1d18(self->thread);
            self->state++;
            break;
        case 1:
            if (func_020c1e20(self->thread) != 0) {
                func_02004f18(self->thread);
                func_02004f18(self->stack);
                self->thread = 0;
                self->stack  = 0;
                self->state  = 0;
                return 1;
            }
            break;
    }
    return 0;
}
