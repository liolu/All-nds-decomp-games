/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02075a1c();               /* extern */
extern s32 data_020bfd48;

void func_0207ee6c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 == 0) {
        func_02075a1c(data_020bfd48, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    }
}
