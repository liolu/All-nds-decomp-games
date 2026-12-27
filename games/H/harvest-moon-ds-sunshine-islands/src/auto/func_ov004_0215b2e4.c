#include "m2c.h"

M2C_UNK func_ov004_02159d08();        /* extern */
extern M2C_UNK data_ov004_0215d658;
extern M2C_UNK func_ov004_0215b308;

void func_ov004_0215b2e4(s32 arg0) {
    M2C_FIELD(&data_ov004_0215d658, s32 *, 0x60) = arg0;
    func_ov004_02159d08(arg0 + 0x14, &func_ov004_0215b308);
}
