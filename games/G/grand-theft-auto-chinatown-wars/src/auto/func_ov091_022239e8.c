/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                          /* extern */
M2C_UNK func_020ace88();                 /* extern */
M2C_UNK func_020aced0();                      /* extern */
s32 func_020ad9e8();                       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov091_022239e8(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x1C) != 0) && (func_020a74d8(arg0 + 0x20) != 0)) {
        if (func_020ad9e8(&data_021ec67c) > 0) {
            func_020ace88(arg0 + 0x20, 0xA);
            return;
        }
        func_020aced0(arg0 + 0x20);
        func_020ace88(arg0 + 0x20, 0xF);
    }
}
