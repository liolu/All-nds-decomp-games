/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203b88c();                             /* extern */
s32 func_0203b93c();                             /* extern */
s32 func_0203bda0();                             /* extern */
s32 func_0203be94();                             /* extern */
s32 func_0203c5fc();                             /* extern */
M2C_UNK func_0203c6fc();                         /* extern */
M2C_UNK func_0203e130();                      /* extern */
s32 func_0204093c();                          /* extern */
s32 func_02042268();                        /* extern */

void func_020408e0(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_0203c6fc(temp_r4);
    M2C_FIELD(arg0, s32 *, 0x10) = func_02042268(temp_r4, M2C_FIELD(arg0, s32 *, 0x10));
    if ((func_0203bda0(temp_r4) == 0) && (func_0203c5fc(temp_r4) == 0) && (func_0203be94(temp_r4) == 0) &&
        (func_0204093c(arg0) == 0) && (func_0203b93c(temp_r4) == 0) && (func_0203b88c(temp_r4) == 0)) {
        func_0203e130(arg0);
    }
}
