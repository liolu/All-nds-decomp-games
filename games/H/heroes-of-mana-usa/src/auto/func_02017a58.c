#include "m2c.h"

u32 func_0200f1c0(void);
s32 func_0200fa98(void);
void func_0200faac(s32);
void func_02017934(void);
void func_0200e7cc(u32, s32);
void func_0200e7e8(u32, s32);
void func_0200e828(void);
void func_0200e834(u32, s32);
void func_0200c684(s32, void (*)(void));
void func_0200c8b4(s32);
void func_0200c854(s32);
void func_01ff8000(void);
void func_02017988(void);
typedef struct D {
    u8 pad[0x1c];
    u32 f1c;
    u32 f20;
    s32 f24;
    u32 f28;
} D;
extern D data_0203a780;

s32 func_02017a58(u32 *arg0) {
    s32 r4;
    s32 sv;
    s32 r1b;
    s32 r5;
    s32 r6;
    s32 r7;
    u32 r8;
    D *d;
    s32 r2;
    u32 t0;
    u32 t3;
    u32 r9;
    s32 r1;
    d  = &data_0203a780;
    r5 = 0;
    r8 = d->f20;
    r6 = 0;
    r7 = 0;
    r1 = 0;
    r9 = r8 & 0x1F;
    r4 = d->f24;
    if (r9 == 0 && d->f28 <= 3) {
        r1 = 1;
    }
    if (r1 != 0) {
        t0  = func_0200f1c0();
        r1b = 1;
        r2  = 0;
        t3  = r8 + r4;
        if (t3 > (u32) &func_01ff8000 && r8 < 0x02000000U) {
            r2 = 1;
        }
        if (r2 == 0 && (t0 >= t3 || t0 + 0x4000 <= r8)) {
            r1b = 0;
        }
        if (r1b == 0) {
            r7 = 1;
        }
    }
    if (r7 != 0 && !((d->f1c | r4) & 0x1FF)) {
        r6 = 1;
    }
    if (r6 != 0 && r4 != 0) {
        r5 = 1;
    }
    arg0[1] = (*(u32 *) 0x027FFE60 & ~0x07000000) | 0xA1000000;
    if (r5 != 0) {
        sv = func_0200fa98();
        func_0200e834(r8, r4);
        if (r9 != 0) {
            r8 -= r9;
            func_0200e7e8(r8, 0x20);
            func_0200e7e8(r8 + r4, 0x20);
            r4 += 0x20;
        }
        func_0200e7cc(r8, r4);
        func_0200e828();
        func_0200c684(0x80000, func_02017988);
        func_0200c8b4(0x80000);
        func_0200c854(0x80000);
        func_0200faac(sv);
        func_02017934();
    }
    return r5;
}
