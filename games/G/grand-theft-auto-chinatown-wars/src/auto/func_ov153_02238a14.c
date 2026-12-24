/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053330();              /* extern */
M2C_UNK func_ov153_02234fac();                /* extern */
M2C_UNK func_ov153_02234fbc();                /* extern */
extern M2C_UNK data_021e1a3c;

void func_ov153_02238a14(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x2E8) != 1) {
        M2C_FIELD(arg0, s32 *, 0x33C) = arg1;
        M2C_FIELD(arg0, s8 *, 0x34D)  = 1;
        func_02053330(&data_021e1a3c, 2);
        return;
    }
    if (M2C_FIELD((arg0 + arg1), u8 *, 0x32C) == 1) {
        M2C_FIELD(arg0, s32 *, 0x33C) = arg1;
        func_ov153_02234fac(arg0 + 0x2F0);
        return;
    }
    func_ov153_02234fbc(arg0 + 0x2F0);
}
