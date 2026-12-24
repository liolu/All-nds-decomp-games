#include "m2c.h"

M2C_UNK func_02002814(); /* extern */
M2C_UNK func_0202f4f0();                          /* extern */
M2C_UNK func_020346b4();                            /* extern */
s32 func_0207ff60();                                /* extern */
M2C_UNK func_0207ff70();                            /* extern */
M2C_UNK func_02080db4();                            /* extern */
M2C_UNK func_02080e8c();                            /* extern */
s32 func_0208311c();                                /* extern */
s32 func_02083278();                                /* extern */
s32 func_020832a0();                             /* extern */
M2C_UNK func_02083670();                            /* extern */
s32 func_0208460c();                                /* extern */
s32 func_02085088();                                /* extern */
s32 func_02085554();                                /* extern */
s32 func_0209935c();                                /* extern */
extern M2C_UNK data_02108c50;

void func_02083564(void) {
    if (func_02085554() != 0) {
        return;
    }
    if (func_0208311c() != 0) {
        return;
    }
    if (func_02085088() != 0) {
        return;
    }
    if (func_02083278() != 0) {
        return;
    }
    if (((u32) (M2C_FIELD(&data_02108c50, s32 *, 0x30C) << 0x1D) >> 0x1F) == 0) {
        return;
    }
    if (M2C_FIELD(&data_02108c50, s32 *, 4) == 0) {
        if (func_0208460c() != 0) {
            return;
        }
        func_02080db4();
        M2C_FIELD(&data_02108c50, s32 *, 0x30C) = (s32) (M2C_FIELD(&data_02108c50, s32 *, 0x30C) & ~4);
        if (func_0207ff60() == 0) {
            func_0207ff70();
        }
        func_02080e8c();
        func_02083564();
        return;
    }
    func_02002814(0x04001050, 0, 0xC, 0xC, 4);
    func_020346b4();
    if (M2C_FIELD(&data_02108c50, u8 *, 0x2E2) == 1) {
        func_0202f4f0(M2C_FIELD(&data_02108c50, u8 *, 0x2E4));
    } else {
        func_0202f4f0(M2C_FIELD(&data_02108c50, u8 *, 0x2E9));
    }
    if (func_020832a0(M2C_FIELD(&data_02108c50, s32 *, 4) + 8) != 0) {
        func_02083670();
    }
    if (func_0209935c() == 0) {
        return;
    }
    func_02083564();
}
