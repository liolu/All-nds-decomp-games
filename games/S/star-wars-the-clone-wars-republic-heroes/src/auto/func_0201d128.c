/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066c9c();         /* extern */
extern M2C_UNK data_020ba0b8;

void func_0201d128(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r1 != -1) {
        func_02066c9c(&data_020ba0b8, temp_r1, M2C_FIELD(arg0, s32 *, 0x18));
    }
}
