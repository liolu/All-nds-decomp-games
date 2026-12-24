/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020accec();    /* extern */
extern M2C_UNK data_021ec67c;

void func_ov054_02223ac8(void) {
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020accec(&data_021ec67c, 1, 0x10A, 0);
    }
}
