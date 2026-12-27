#include "m2c.h"
typedef struct {
    u32 idx : 5;
    u32 flag : 1;
    u32 val : 26;
} MB;
typedef union {
    MB b;
    u32 w;
} M;
extern s32 func_02143e7c(void);
extern void func_02143e90(s32);
extern void (*data_022cbb68[])(s32, s32, s32);
void func_02145c84(void) {
    M m;
    s32 st, e;
    void (*cb)(s32, s32, s32);
    for (;;) {
        if (*(volatile u16 *) 0x04000184 & 0x4000) {
            *(volatile u16 *) 0x04000184 |= 0xC000;
            st = -3;
        } else {
            e = func_02143e7c();
            if (*(volatile u16 *) 0x04000184 & 0x100) {
                func_02143e90(e);
                st = -4;
            } else {
                m.w = *(volatile u32 *) 0x04100000;
                func_02143e90(e);
                st = 0;
            }
        }
        if (st == -4) {
            return;
        }
        if (st == -3) {
            continue;
        }
        if (m.b.idx == 0) {
            continue;
        }
        cb = data_022cbb68[m.b.idx];
        if (cb != 0) {
            cb(m.b.idx, m.b.val, m.b.flag);
            continue;
        }
        if (m.b.flag) {
            continue;
        }
        m.b.flag = 1;
        if (*(volatile u16 *) 0x04000184 & 0x4000) {
            *(volatile u16 *) 0x04000184 |= 0xC000;
            continue;
        }
        e = func_02143e7c();
        if (*(volatile u16 *) 0x04000184 & 0x2) {
            func_02143e90(e);
        } else {
            *(volatile u32 *) 0x04000188 = m.w;
            func_02143e90(e);
        }
    }
}
