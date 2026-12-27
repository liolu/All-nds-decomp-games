/* compiler: 2.0/base -flag no-opt_lifetimes */
#include "m2c.h"
typedef struct {
    s8 pad[4];
    s8 a;
    s8 b;
    u16 flags;
} I;
typedef struct {
    s32 pad;
    s32 id;
    s32 x8;
    s32 xc;
    s32 x;
    s32 y;
    u8 pad2[0x24];
    s32 x3c;
    u8 pad3[0x40];
    s32 x80;
} O;
struct P {
    s32 x, y;
};
struct V : P {
    inline V() {
        P *p = this;
        p->x = 0;
        p->y = 0;
    }
    inline ~V() {}
};
extern "C" {
I *func_020f3630(O *);
I *func_020f3610(O *);
O *func_02121370(s32, s32);
void func_020f3b20(O *, s32, s32);
void func_020f3c1c(O *, s32);
}
extern "C" s32 func_020ff910(O *self) {
    V v;
    u16 i;
    s32 px;
    s32 py;
    s32 k;
    switch (func_020f3630(self)->b) {
        case 0:
            v.y = -0xA00;
            break;
        case 1:
            v.x = 0xA00;
            break;
        case 2:
            v.y = 0xA00;
            break;
        case 3:
            v.x = -0xA00;
            break;
        default:
            break;
    }
    px = v.x + self->x;
    py = v.y + self->y;
    for (i = 1; i < 0x34; i++) {
        if (i != self->id) {
            O *o = func_02121370(self->x80, i);
            if (*((u8 *) o + 0xA) != 0) {
                k = o->xc;
            } else {
                k = func_020f3610(o)->a;
            }
            if (k == func_020f3630(self)->a) {
                k = func_020f3610(func_02121370(self->x80, i))->b;
                if (k != (func_020f3630(self)->b + 2) % 4) {
                    if (func_02121370(self->x80, i)->x3c != 0 ||
                        (func_020f3610(func_02121370(self->x80, i))->flags & 2 ? 1 : 0)) {
                        if (!(func_020f3610(self)->flags & 1 ? 1 : 0) ||
                            (func_020f3610(func_02121370(self->x80, i))->flags & 2 ? 1 : 0) != 1) {
                            s32 ox = func_02121370(self->x80, i)->x;
                            s32 oy = func_02121370(self->x80, i)->y;
                            if (ox - 0x800 <= px && ox + 0x800 >= px && oy - 0x600 <= py && oy + 0x600 >= py) {
                                func_020f3b20(self, 0, func_020f3630(self)->b);
                                func_020f3c1c(self, 2);
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
