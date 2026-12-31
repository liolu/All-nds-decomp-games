#include "m2c.h"

void func_02007030();
s32 func_02008b28();
s32 func_02007d8c();
s32 func_02008070();
s32 _Z22__DecodeUnsignedNumberPcPm();
void func_0200824c();
void _Z17__TransferControlP12ThrowContextP13ExceptionInfoPc();
M2C_UNK _Z20__DecodeSignedNumberPcPl();                  /* extern */
M2C_UNK func_020074dc();          /* extern */
M2C_UNK func_02008d84();                  /* extern */

void func_020082a8(s32 arg0) {
    s32 sp10[6];
    s32 spC;
    s32 sp8;
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r2;
    void *temp_r0_2;

    func_02007030(M2C_FIELD(arg0, s32 *, 0x10), sp10);
    if (M2C_FIELD(sp10, s32 *, 4) == 0) {
        func_02008b28();
    }
    func_02008d84(arg0, sp10);
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        temp_r0 = func_02007d8c(arg0, sp10);
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
        if (temp_r0 == 0) {
            func_02008b28();
        }
    }
    temp_r0_2 = (void *) func_02008070(arg0, sp10, sp0);
    temp_r2 = M2C_FIELD(temp_r0_2, u8 *, 1) | (M2C_FIELD(temp_r0_2, u8 *, 2) << 8) | (M2C_FIELD(temp_r0_2, u8 *, 3) << 0x10) | (M2C_FIELD(temp_r0_2, u8 *, 4) << 0x18);
    M2C_FIELD(sp0, s32 *, 4) = temp_r2;
    _Z20__DecodeSignedNumberPcPl(_Z22__DecodeUnsignedNumberPcPm(temp_r0_2 + 5, &sp8, temp_r2), &spC);
    func_020074dc(arg0, sp10, temp_r0_2);
    func_0200824c(arg0, spC, M2C_FIELD(sp0, s32 *, 0));
    _Z17__TransferControlP12ThrowContextP13ExceptionInfoPc(arg0, sp10, M2C_FIELD(sp10, s32 *, 0) + sp8);
}
