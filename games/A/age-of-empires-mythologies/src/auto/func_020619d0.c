/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02129808();                        /* extern */
extern M2C_UNK data_021426d8;

void func_020619d0(void *arg0, void *arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r7;

    sp0                            = arg2;
    temp_r6                        = func_02129808(M2C_FIELD(arg1, s32 *, 0xC), arg2);
    temp_r7                        = func_02129808(M2C_FIELD(arg1, s32 *, 8), sp0);
    temp_r0                        = func_02129808(M2C_FIELD(arg1, s32 *, 4), sp0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021426d8;
    M2C_FIELD(arg0, s32 *, 4)      = temp_r0;
    M2C_FIELD(arg0, s32 *, 8)      = temp_r7;
    M2C_FIELD(arg0, s32 *, 0xC)    = temp_r6;
}
