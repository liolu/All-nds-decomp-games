/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a86d8();              /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov016_02221a60(s32 arg0) {
    func_020af454();
    func_020a86d8(&data_021ec7a8, arg0 + 0x2C);
}
