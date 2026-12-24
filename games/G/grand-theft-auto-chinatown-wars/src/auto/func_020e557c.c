/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e7e24();                            /* extern */
extern M2C_UNK data_02178a20;

void func_020e557c(s32 arg0, void *arg1) {
    s32 var_r3;

    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) {
        if (M2C_FIELD(arg1, s32 *, 0x14) == 4) {
            var_r3 = 0;
        } else {
            var_r3 = M2C_FIELD(arg1, s32 *, 4);
        }
        M2C_FIELD(arg1, s32 *, 4) = (s32) (6 * var_r3);
    }
    func_020e7e24(arg0);
}
