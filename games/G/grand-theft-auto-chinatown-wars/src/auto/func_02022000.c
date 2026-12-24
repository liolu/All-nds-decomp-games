/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002974();                    /* extern */
s32 func_02021ee8();                                /* extern */
M2C_UNK func_02022ad8();              /* extern */
extern M2C_UNK data_021de1d8;

void func_02022000(void *arg0, s32 arg1) {
    s32 temp_r1;

    func_02002974(func_02021ee8() + 0x14, arg1);
    if (!(2 & M2C_FIELD(arg0, u8 *, 0x59))) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x5C);
        if (temp_r1 != 0) {
            func_02022ad8(&data_021de1d8, temp_r1 + 0x14);
        }
    }
}
