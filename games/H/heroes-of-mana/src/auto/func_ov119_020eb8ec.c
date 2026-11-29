/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 p0[0x50];
    u32 f0 : 2;
    u32 b2 : 1;
    u32 f3 : 14;
    u32 b17 : 1;
    u32 f18 : 14;
    u8 p54[8];
    s32 v;
    u8 p60[0xC];
} A;

typedef struct {
    u32 on : 1;
    u32 rest : 31;
    s32 cnt;
    s32 lim;
    s32 pad;
} B;

extern B data_ov119_020f2730[];
extern A data_ov119_020f1f50[];
void func_ov119_020ebe50(A *, s32, s32, s32);
s32 func_0202d478(s32, s32);

typedef enum {
    FL0,
    FL1
} Fl;

void func_ov119_020eb8ec(void) {
    s32 i;
    A *a          = data_ov119_020f1f50;
    volatile B *b = data_ov119_020f2730;
    for (i = 0; i < 2; i++, a++, b++) {
        Fl r3;
        s32 r1;
        if (a->b17 == 0) {
            r3 = FL0;
        } else {
            r3 = FL1;
        }
        if (a->v < 0) {
            a->v += 0x10;
        }
        if (i == 1) {
            r1 = -a->v;
        } else {
            r1 = a->v;
        }
        if (a->b2 == 1) {
            func_ov119_020ebe50(a, r1, 0, r3);
        }
        if (b->on != 0) {
            s32 x                       = func_0202d478(data_ov119_020f2730[i].cnt << 4, data_ov119_020f2730[i].lim);
            *(volatile u16 *) 0x4000052 = ((16 - x) | (x << 8));
            data_ov119_020f2730[i].cnt++;
            if (data_ov119_020f2730[i].cnt >= data_ov119_020f2730[i].lim) {
                b->on = 0;
                *(volatile u32 *) ((u8 *) a + 0x50) &= ~4;
            }
        }
    }
}
