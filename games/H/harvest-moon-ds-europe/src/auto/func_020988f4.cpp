#include "m2c.h"
struct V {
    s32 x, y;
    u8 p[0x10];
};
struct A {
    s32 x, y, vel;
    s16 p, ang, speed, q;
};
struct O {
    V pos[0x7C];
    u8 p0[0xFE8 - 0x7C * 0x18];
    A a[0x7C];
    u8 p1[0x19D4 - 0xFE8 - 0x7C * 0x14];
    s16 timer[0x7F];
    s16 flag[0x7C];
};
extern "C" {
extern s32 func_020c0b14(s16);
extern s32 func_020c0b3c(s32);
extern void func_02125760(void *, s32, s32, void *, s32);
extern u8 data_022bcf4c[];
void func_020988f4(O *o) {
    V *v      = o->pos;
    A *a      = o->a;
    s16 *flag = o->flag;
    for (s16 i = 0; i < 0x7C; i++, a++, v++, flag++) {
        if (*flag == 1) {
            if (o->timer[i] != 0) {
                o->timer[i] = o->timer[i] - 1;
            }
            if (o->timer[i] == 0) {
                a->y += func_020c0b14(a->ang) & 0xFFF;
                a->vel += func_020c0b14(a->speed);
                a->y += a->vel;
                if (func_020c0b3c(a->y) > 0xC8) {
                    *flag = 0;
                }
            }
            v->x = func_020c0b3c(a->x) << 8;
            v->y = func_020c0b3c(a->y) << 8;
            func_02125760(data_022bcf4c, 0, 0, v, 1);
        }
    }
}
}
