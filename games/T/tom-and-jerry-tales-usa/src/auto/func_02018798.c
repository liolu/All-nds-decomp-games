#include "m2c.h"

typedef struct {
    s32 f0, f4, f8, fc;
} G;
extern G data_020b8b24;
extern u8 data_020b8b4c[], data_0206ae18[], data_0206ae30[], data_0206e678[];
extern u32 data_020692cc;
extern void func_020116b0(void);
extern void func_0203d470(void *, void *, int, int, void *);
extern void func_0203dad4(void *, void *, s32);
extern void func_0203db88(void *, void *, s32, int);

void func_02018798(void) {
    s32 mode;
    u32 v;
    u8 *p;
    func_0203d470(data_0206ae18, data_0206e678, 0, 0, data_020b8b4c);
    mode = data_020b8b24.fc;
    v    = *(volatile u32 *) 0x4000000 & 0x40000000;
    p    = data_0206ae30;
    if (mode == 0 || (mode == 1 && v == 0)) {
        func_0203dad4(p, data_0206e678, data_020b8b24.f0);
    } else if (v != 0 && mode == 1) {
        func_0203db88(p, data_0206e678, data_020b8b24.f0, 0);
    }
    if (data_020692cc - 1 <= 3) {
        func_020116b0();
    }
}
