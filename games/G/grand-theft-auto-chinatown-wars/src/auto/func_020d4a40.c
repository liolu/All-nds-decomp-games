/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020017f8();
extern M2C_UNK data_027e09b0;

void func_020d4a40(s32 arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x84);
    if ((temp_r2 != 0) && (temp_r2 != (arg0 + 0x68))) {
        func_020017f8((s32) &data_027e09b0, arg0 + 0x84);
    }
}
