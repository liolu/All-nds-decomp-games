#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK func_ov118_020e155c();                      /* extern */
s32 func_ov118_020e15a0();                          /* extern */
M2C_UNK func_ov118_020e15a8();                      /* extern */
M2C_UNK func_ov118_020e1688(s32, M2C_UNK);          /* extern */
M2C_UNK func_ov118_020e1af0();                      /* extern */
M2C_UNK func_ov118_020e1b4c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov118_020e1bf4(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov118_020e1cb4();                      /* extern */
M2C_UNK func_ov118_020e2c40();                      /* extern */
M2C_UNK func_ov118_020e2cec();                      /* extern */
extern M2C_UNK data_ov118_020e31c0;

void func_ov118_020e14e0(s32 arg0) {
    M2C_FIELD(&data_ov118_020e31c0, s32 *, 0x14C) =
        (s32) ((M2C_FIELD(&data_ov118_020e31c0, s32 *, 0x14C) & ~0xFF000) | ((u32) (arg0 << 0x18) >> 0xC));
    func_ov118_020e2c40();
    func_ov118_020e2cec();
    if (func_ov118_020e15a0() != 1) {
        return;
    }
    func_ov118_020e155c();
    func_ov118_020e1af0();
    func_ov118_020e1688(arg0, 0);
    func_ov118_020e1b4c(-0x10, 3);
    func_ov118_020e1cb4();
    func_ov118_020e1bf4(-0x10, 3);
    func_ov118_020e15a8();
    func_ov118_020e2c40();
    GX_SetBankForBG(1);
}
