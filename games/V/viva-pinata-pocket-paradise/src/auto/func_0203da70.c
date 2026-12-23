/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203d350();                            /* extern */
s32 func_02042794();                       /* extern */
extern M2C_UNK data_020c3470;
extern M2C_UNK data_020c3494;
extern M2C_UNK data_020c3570;

void func_0203da70(void) {
    M2C_FIELD(&data_020c3470, s8 *, 0x18) = 0;
    if (M2C_FIELD(&data_020c3470, s32 *, 0xC) == 8) {
        M2C_FIELD(&data_020c3470, s32 *, 0x1C) = 0;
        M2C_FIELD(&data_020c3570, s32 *, 0x24) = func_02042794(&data_020c3494);
    }
    func_0203d350();
}
