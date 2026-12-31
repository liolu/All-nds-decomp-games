/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x1F4];
    u8 running;
    u8 pad1F5[3];
    s32 state;
    s32 index;
    s32 timer;
} Obj;

void func_ov001_021cec4c(Obj *self);
void func_02031348(s32 a, s32 b);
s32 func_02031400(void);
void func_01ffebc8(void);

void func_ov001_021cecec(Obj *self) {
    func_ov001_021cec4c(self);
    func_02031348(0x78, 0);
    while (func_02031400() != 0) {
        func_01ffebc8();
    }
    do {
        switch (self->state) {
        case 0:
            if (func_02031400() == 0) {
                if (self->timer++ > 0x294) {
                    if (self->index == 0xB) {
                        func_02031348(0xC8, -0x10);
                        self->state = 0x63;
                    } else {
                        func_02031348(0x78, -0x10);
                        self->timer = 0;
                        self->state = 1;
                    }
                }
            }
            break;
        case 1:
            if (func_02031400() == 0) {
                func_ov001_021cec4c(self);
                self->timer = 0;
                self->state = 2;
            }
            break;
        case 2:
            if (self->timer++ > 0xB4) {
                func_02031348(0x78, 0);
                self->timer = 0;
                self->state = 0;
            }
            break;
        case 0x63:
            if (func_02031400() == 0) {
                self->running = 0;
            }
            break;
        }
        func_01ffebc8();
    } while (self->running != 0);
}
