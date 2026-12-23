/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020097b4();      /* extern */
extern M2C_UNK data_021a3750;

void func_0200763c(M2C_UNK arg0) {
    func_020097b4(arg0, 0, 0x14, 8);
    if (M2C_FIELD(&data_021a3750, s32 *, 8) != 0) {
        M2C_FIELD(&data_021a3750, s32 *, 8) = (s32) (M2C_FIELD(&data_021a3750, s32 *, 8) - 1);
    }
}
