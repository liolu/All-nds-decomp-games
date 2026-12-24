/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov063_02229a04();                /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov063_02229b00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x224) = 2;
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1, 1, 1);
    func_ov063_02229a04(arg0);
}
