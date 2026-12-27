/* compiler: 2.0/sp1p5  */
/* func_02142f2c from harvest-moon-ds/src/auto/func_02142f2c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef struct {
    u32 idx : 5;
    u32 flag : 1;
    u32 val : 26;
} MB;
typedef union {
    MB b;
    u32 w;
} M;
extern s32 func_020c6aa8(void);
extern void func_020c6abc(s32);
extern void (*data_0227a084[])(s32, s32, s32);
void func_020c7104(void) {
    M m;
    s32 st, e;
    void (*cb)(s32, s32, s32);
    for (;;) {
        if (*(volatile u16 *) 0x04000184 & 0x4000) {
            *(volatile u16 *) 0x04000184 |= 0xC000;
            st = -3;
        } else {
            e = func_020c6aa8();
            if (*(volatile u16 *) 0x04000184 & 0x100) {
                func_020c6abc(e);
                st = -4;
            } else {
                m.w = *(volatile u32 *) 0x04100000;
                func_020c6abc(e);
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
        cb = data_0227a084[m.b.idx];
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
        e = func_020c6aa8();
        if (*(volatile u16 *) 0x04000184 & 0x2) {
            func_020c6abc(e);
        } else {
            *(volatile u32 *) 0x04000188 = m.w;
            func_020c6abc(e);
        }
    }
}
