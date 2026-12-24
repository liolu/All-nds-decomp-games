/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_020a6f30();
s32 func_020ad9e8();
void func_020ad988();
extern M2C_UNK data_021ec67c;

void func_ov107_02227d70(void) {
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0) && (func_020ad9e8(&data_021ec67c) < 2)) {
        func_020ad988(&data_021ec67c, 2, 0, 1, 1);
    }
}
