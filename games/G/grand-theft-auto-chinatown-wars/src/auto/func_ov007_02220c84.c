/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                          /* extern */
M2C_UNK func_020ace88();                 /* extern */

void func_ov007_02220c84(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 3;
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ace88(arg0 + 0x1C, 0xD);
        func_020ace88(arg0 + 0x1C, 0x10);
    }
}
