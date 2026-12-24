/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8a30();                    /* extern */
extern M2C_UNK data_021842e4;

void func_ov180_02235ea0(s32 arg0, s32 *arg1) {
    func_01ff8a30(0x57000, *arg1);
    M2C_FIELD(&data_021842e4, s8 *, 4) = 0x7F;
}
