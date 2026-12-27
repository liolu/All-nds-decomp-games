#include "m2c.h"

M2C_UNK func_02010da8();                         /* extern */
M2C_UNK func_02013f70();                   /* extern */
M2C_UNK func_0203522c();                         /* extern */
extern s32 data_020e2a9c;
extern M2C_UNK data_020efb60;

void func_020c3740(void *arg0) {
    s32 temp_r4;

    data_020e2a9c = 0x0400000B;
    temp_r4       = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r4 != 0) {
        func_0203522c(temp_r4);
        func_02010da8(temp_r4);
    }
    func_02013f70(&data_020efb60);
}
