/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Win {
    u8 unk_00[0x2A];
    u8 f2A;
    u8 unk_2B[0x3A - 0x2B];
    u8 f3A;
};

struct Root {
    u8 unk_00[0xA54];
    Win *win;
};

struct Pad {
    u16 unk_00[3];
    u16 trg;
};

struct Sub {
    u8 unk_00[0x1C];
    u16 f1C;
};

struct Task {
    virtual void d0();
    virtual void d1();
    virtual s32 ready();
    s32 state;
    u8 unk_08[0x10];
    Sub *sub;
    u8 unk_1C[8];
    s32 timer;
};

extern "C" {
extern Root data_020bcc00;
extern Pad data_020bd600;
void func_02066b04(Win *w, s32 a, s32 b, s32 c);

s32 func_ov008_020c99f0(Task *self) {
    switch (self->state) {
        case 0:
            if (self->ready()) {
                *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1400;
                *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x800;
                self->state++;
            }
            break;
        case 1: {
            Win *w = data_020bcc00.win;
            if (w->f2A != 0 && w->f3A != 0) {
                self->sub->f1C = 0;
                self->state++;
            }
            break;
        }
        case 2: {
            s32 hit = 0;
            if (data_020bd600.trg & 1) {
                hit = 1;
            }
            if (--self->timer < 0 || hit) {
                self->sub->f1C = 1;
                Win *w         = data_020bcc00.win;
                func_02066b04(w, 0, -0x10, 0x40);
                func_02066b04(w, 1, -0x10, 0x40);
                self->state++;
            }
            break;
        }
        case 3: {
            Win *w = data_020bcc00.win;
            if (w->f2A != 0 && w->f3A != 0) {
                return 1;
            }
            break;
        }
    }
    return 0;
}
}
