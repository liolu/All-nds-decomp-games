/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void _ZN6StringC1Ev();
s32 func_0202a37c();
s32 func_01ffe2a0();
void func_020276a8();
void func_02027d64();
void func_02028434();
void func_02028b08();
void func_02029220();
s32 func_0202891c();
void func_01ff93ec();
s64 func_02029010();
void func_01ff9438();
s32 func_02029764();
void func_01ff9444();
void _ZN6StringD1Ev();

void func_02026bc8(void *arg0) {
    s32 sp34[4];
    s32 sp8[11];
    s32 sp0[2];
    s64 temp_ret;
    void *temp_r2;

    _ZN6StringC1Ev(sp34);
    (*(s32 *) sp0) = 0;
    M2C_FIELD(sp0, u16 *, 4) = 0;
    M2C_FIELD(sp0, u16 *, 6) = 0;
    func_0202a37c(M2C_FIELD(arg0, void **, 0x70) + 0x58, sp8, 0);
    func_01ffe2a0(arg0, sp8, sp0);
    switch (M2C_FIELD(sp0, u16 *, 4)) {
    default:
        break;
    case 0:
    case 1:
    case 2:
        func_01ff93ec(arg0, func_0202891c(sp0));
        break;
    case 3:
        temp_ret = func_02029010(sp0);
        func_01ff9438(arg0, temp_ret);
        break;
    case 4:
        func_01ff9444(arg0, func_02029764(sp0));
        break;
    case 5:
        break;
    }
    switch (M2C_FIELD(sp0, u16 *, 4)) {
    default:
        break;
    case 0:
        func_020276a8(sp0, 1);
        break;
    case 1:
        func_02027d64(sp0, 1);
        break;
    case 2:
        func_02028434(sp0, 1);
        break;
    case 3:
        func_02028b08(sp0, 1, 0);
        break;
    case 4:
        func_02029220(sp0, 0x3F800000);
        break;
    case 5:
        break;
    }
    temp_r2 = M2C_FIELD(arg0, void **, 0x70);
    M2C_FIELD(temp_r2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x50) + 2);
    M2C_FIELD(temp_r2, s32 *, 0x54) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x54) + 1);
    _ZN6StringD1Ev(sp34);
}
