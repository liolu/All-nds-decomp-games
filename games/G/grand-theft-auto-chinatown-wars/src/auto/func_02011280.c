/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02137174();                    /* extern */
extern M2C_UNK data_0217be40;

void func_02011280(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0217be40, s32 *, 0x14) = arg1;
    func_02137174(0, (0x10 - arg1) * -0x12);
}
