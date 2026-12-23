/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0203fdb0();              /* extern */
M2C_UNK func_0203ffcc();                         /* extern */
M2C_UNK func_020e4098();                            /* extern */
M2C_UNK func_020e428c();                         /* extern */
extern M2C_UNK data_02176768;

s32 *func_020e4064(s32 *arg0) {
    s32 temp_r4;

    func_020e4098();
    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_0203fdb0(temp_r4 + 0x18, &data_02176768);
        func_020e428c(temp_r4 + 0x18);
        func_0203ffcc(temp_r4 + 4);
        func_02009958(temp_r4);
    }
    return arg0;
}
