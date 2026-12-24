/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ad8();              /* extern */
extern M2C_UNK data_021de1d8;

void func_0202286c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r1 != 0) {
        func_02022ad8(&data_021de1d8, temp_r1 + 0x3C);
    }
}
