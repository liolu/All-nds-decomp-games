/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020dcb20();                             /* extern */
s32 func_020dcb4c();                             /* extern */
s32 func_020dcb78();                             /* extern */
extern M2C_UNK data_021426d8;

void func_020dcaf4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;

    temp_r4                        = func_020dcb78(arg1);
    temp_r6                        = func_020dcb4c(arg1);
    temp_r0                        = func_020dcb20(arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021426d8;
    M2C_FIELD(arg0, s32 *, 4)      = temp_r0;
    M2C_FIELD(arg0, s32 *, 8)      = temp_r6;
    M2C_FIELD(arg0, s32 *, 0xC)    = temp_r4;
}
