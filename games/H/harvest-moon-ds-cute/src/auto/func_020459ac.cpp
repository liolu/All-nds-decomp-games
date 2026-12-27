#include "m2c.h"
extern "C" {
struct E {
    s8 p[0x14];
    s8 sub[0x1C];
    s8 pad[0x0];
};
void func_0200505c(s8 *, s32);
void func_02013f90(s8 *, s8 *, s32);
void func_0201f21c(s8 *, s32, s32, s32);
void func_020257bc(s8 *, s32, s32, s32, s32, s32);
void func_02026204(s8 *, s32);
void func_02045dfc(s8 *);
s32 func_020b322c(s32);
void func_0211b0b4(s8 *, s32, s32);
void func_020459ac(s8 *a, s32 arg1) {
    s8 *r6;
    s8 t;
    s8 i;
    s8 *p;
    s8 *q;
    r6 = a + 0x32C5;
    t  = r6[arg1];
    if (t == 1) {
        func_0211b0b4(((E *) (a + 0x2DA0))[arg1].sub, 1, 0);
        r6[arg1] = 2;
        return;
    }
    if (t == 2) {
        if (*(u8 *) (a + arg1 * 0x30 + 0x2DCB) == 0) {
            r6[arg1] = 3;
        }
        return;
    }
    if (t == 3) {
        s8 *b  = a + 0x3290;
        s8 tmp = func_020b322c(0x34);
        i      = tmp;
        p      = b + tmp;
        if (b[i] == 1) {
            do {
                i++;
                if (i == 0x35) {
                    i = 0;
                }
                q = a + i;
                p = q + 0x3290;
            } while (*(q + 0x3290) != 0);
        }
        q = a + 0x2D64;
        func_0201f21c(q + arg1 * 0xC, 0x33, i, 0x20);
        func_02013f90((s8 *) &((E *) (a + 0x2DA0))[arg1], q + arg1 * 0xC, 2);
        *(a + arg1 + 0x32D4) = i;
        *p                   = 1;
        r6[arg1]             = 4;
        return;
    }
    if (t == 4) {
        if (*(u8 *) (a + arg1 * 0x30 + 0x2DCB) != 0) {
            return;
        }
        func_0211b0b4(((E *) (a + 0x2DA0))[arg1].sub, 0, 0);
        r6[arg1] = 5;
        if (arg1 != 4) {
            return;
        }
        func_02045dfc(a);
        func_0200505c(a + 0x2F9C, *(s8 *) (a + 0x32CA) != 0 ? 1 : 0);
        func_0200505c(a + 0x2FCC, *(s8 *) (a + 0x32CB) != 0 ? 1 : 0);
        func_0200505c(a + 0x2FFC, *(s8 *) (a + 0x32CC) != 0 ? 1 : 0);
        func_0200505c(a + 0x302C, *(s8 *) (a + 0x32CD) != 0 ? 1 : 0);
        func_0200505c(a + 0x305C, *(s8 *) (a + 0x32CE) != 0 ? 1 : 0);
        func_0200505c(a + 0x308C, *(s8 *) (a + 0x32CA) != 0 ? 1 : 0);
        func_0200505c(a + 0x30BC, *(s8 *) (a + 0x32CB) != 0 ? 1 : 0);
        func_0200505c(a + 0x30EC, *(s8 *) (a + 0x32CC) != 0 ? 1 : 0);
        func_0200505c(a + 0x311C, *(s8 *) (a + 0x32CD) != 0 ? 1 : 0);
        func_0200505c(a + 0x314C, *(s8 *) (a + 0x32CE) != 0 ? 1 : 0);
        func_0200505c(a + 0x317C, *(s8 *) (a + 0x32CA) != 0 ? 1 : 0);
        func_0200505c(a + 0x31AC, *(s8 *) (a + 0x32CB) != 0 ? 1 : 0);
        func_0200505c(a + 0x31DC, *(s8 *) (a + 0x32CC) != 0 ? 1 : 0);
        func_0200505c(a + 0x320C, *(s8 *) (a + 0x32CD) != 0 ? 1 : 0);
        func_0200505c(a + 0x323C, *(s8 *) (a + 0x32CE) != 0 ? 1 : 0);
        t = *(s8 *) (a + 0x32DC);
        if (t == 0) {
            return;
        }
        func_020257bc(a + 0x23BC, 0, (t - 1) * 2, 0x20, 2, 1);
        if ((u8) (s8) (*(s8 *) (a + 0x32DC) - 1) <= 1) {
            *(s8 *) (a + 0x32DF) = 0;
            func_02026204(a + 0x23BC, *(s8 *) (a + 0x32DF));
        }
        if ((u8) (s8) (*(s8 *) (a + 0x32DC) - 9) > 1) {
            return;
        }
        *(s8 *) (a + 0x32DF) = 0x20;
        func_02026204(a + 0x23BC, *(s8 *) (a + 0x32DF));
        return;
    }
}
}
