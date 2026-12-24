/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a86d8();           /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov040_02220de0(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3E)  = 1;
    func_020a86d8(&data_021ec7a8, arg0 + 0x1C);
}
