/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_ov034_02221d38();                /* extern */
M2C_UNK func_ov034_022229f8();                      /* extern */
M2C_UNK func_ov034_02222a98();                /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov034_022229ac(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x3D) = 1;
    func_020b43d0(&data_021ebfe8, 0x256, 0x7F, 2, 0, 0, 0x3F);
    func_ov034_02222a98(arg0);
    func_ov034_02221d38(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        func_ov034_022229f8();
    }
}
