#include "m2c.h"

typedef struct {
    u8 pad_000[0x62C];
    s32 thread;
    s32 stack;
    u8 state;
} Obj;

s32 func_02004f44();
s32 func_02004f84();
void func_020c3d2c();
void func_020c3ad0();
s32 func_020c3bd8();
void func_02004fc4();
void func_0207c054();

s32 func_0207bf70(Obj *self) {
    switch (self->state) {
        case 0:
            if (self->thread != 0 || self->stack != 0) {
                return 0;
            }
            self->thread = func_02004f44(0xC0);
            self->stack  = func_02004f84(0x800);
            func_020c3d2c(self->thread, func_0207c054, self, self->stack + 0x800, 0x800, 0x12);
            func_020c3ad0(self->thread);
            self->state++;
            break;
        case 1:
            if (func_020c3bd8(self->thread) != 0) {
                func_02004fc4(self->thread);
                func_02004fc4(self->stack);
                self->thread = 0;
                self->stack  = 0;
                self->state  = 0;
                return 1;
            }
            break;
    }
    return 0;
}
