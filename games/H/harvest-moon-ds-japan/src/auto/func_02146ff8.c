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
extern s32 func_021454c8(void);
extern void func_021454dc(s32);
extern void (*data_022c3ec8[])(s32, s32, s32);
void func_02146ff8(void) {
    M m;
    s32 st, e;
    void (*cb)(s32, s32, s32);
    for (;;) {
        if (*(volatile u16 *) 0x04000184 & 0x4000) {
            *(volatile u16 *) 0x04000184 |= 0xC000;
            st = -3;
        } else {
            e = func_021454c8();
            if (*(volatile u16 *) 0x04000184 & 0x100) {
                func_021454dc(e);
                st = -4;
            } else {
                m.w = *(volatile u32 *) 0x04100000;
                func_021454dc(e);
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
        cb = data_022c3ec8[m.b.idx];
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
        e = func_021454c8();
        if (*(volatile u16 *) 0x04000184 & 0x2) {
            func_021454dc(e);
        } else {
            *(volatile u32 *) 0x04000188 = m.w;
            func_021454dc(e);
        }
    }
}
