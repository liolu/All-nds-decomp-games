/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b740c();              /* extern */
M2C_UNK func_ov154_02235bbc();           /* extern */
extern M2C_UNK data_021e275c;
extern M2C_UNK data_021ec8b0;

void func_ov154_022363ec(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xA4) == 0) {
        M2C_FIELD(arg0, u8 *, 0xA4) = 1U;
        func_020b740c(&data_021ec8b0, 0);
        func_ov154_02235bbc(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0xA0) = 0x10;
    }
    M2C_FIELD(arg0, s8 *, 0x4B0)          = 0;
    M2C_FIELD(arg0, s8 *, 0x4B3)          = 0;
    M2C_FIELD(arg0, s8 *, 0x4B2)          = 0;
    M2C_FIELD(arg0, s8 *, 0x4B1)          = 0;
    M2C_FIELD(arg0, s8 *, 0x4B4)          = 0;
    M2C_FIELD(arg0, s8 *, 0x4B5)          = 0;
    M2C_FIELD(arg0, s32 *, 0x4BC)         = 0;
    M2C_FIELD(&data_021e275c, s8 *, 0x12) = 1;
}
