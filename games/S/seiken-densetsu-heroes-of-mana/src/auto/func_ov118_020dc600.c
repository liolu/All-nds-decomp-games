#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK func_ov118_020dc67c();                      /* extern */
s32 func_ov118_020dc6c0();                          /* extern */
M2C_UNK func_ov118_020dc6c8();                      /* extern */
M2C_UNK func_ov118_020dc7a8(s32, M2C_UNK);          /* extern */
M2C_UNK func_ov118_020dcc10();                      /* extern */
M2C_UNK func_ov118_020dcc6c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov118_020dcd14(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov118_020dcdd4();                      /* extern */
M2C_UNK func_ov118_020ddd60();                      /* extern */
M2C_UNK func_ov118_020dde0c();                      /* extern */
extern M2C_UNK data_ov118_020de2e0;

void func_ov118_020dc600(s32 arg0) {
    M2C_FIELD(&data_ov118_020de2e0, s32 *, 0x14C) =
        (s32) ((M2C_FIELD(&data_ov118_020de2e0, s32 *, 0x14C) & ~0xFF000) | ((u32) (arg0 << 0x18) >> 0xC));
    func_ov118_020ddd60();
    func_ov118_020dde0c();
    if (func_ov118_020dc6c0() != 1) {
        return;
    }
    func_ov118_020dc67c();
    func_ov118_020dcc10();
    func_ov118_020dc7a8(arg0, 0);
    func_ov118_020dcc6c(-0x10, 3);
    func_ov118_020dcdd4();
    func_ov118_020dcd14(-0x10, 3);
    func_ov118_020dc6c8();
    func_ov118_020ddd60();
    GX_SetBankForBG(1);
}
