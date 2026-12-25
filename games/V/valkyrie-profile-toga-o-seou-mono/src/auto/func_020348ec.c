/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0203475c();
s64 func_02034844();
s32 func_0202e43c();
s32 func_0202e554();
s32 func_020348ec(void *arg0, void *arg1, s32 arg2) {
    s64 temp_ret;
    s64 temp_ret_2;
    s32 var_r6;
    s32 var_r7;

    var_r6                    = func_0203475c(arg0, M2C_FIELD(arg0, s32 *, 0), arg2, M2C_FIELD(arg0, s32 *, 8));
    var_r7                    = func_0203475c(arg0, M2C_FIELD(arg0, s32 *, 4), arg2, M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg1, s16 *, 0) = (s16) arg2;
    if (var_r6 >= 0) {
        if (var_r7 != 0x80000000) {
            var_r7 = (0 - (var_r7 + 1));
            var_r7 = var_r7 + (1);
        }
        temp_ret                     = func_02034844(arg0, var_r6, var_r7, (s32) M2C_FIELD(arg0, u16 *, 0x10));
        M2C_FIELD(arg1, s32 *, 0xC)  = (s32) temp_ret;
        M2C_FIELD(arg1, s32 *, 0x10) = (s32) (temp_ret >> 32);
        M2C_FIELD(arg1, s32 *, 4)    = func_0202e43c(M2C_FIELD(arg0, s32 *, 0), var_r6, 1);
        M2C_FIELD(arg1, s32 *, 8)    = func_0202e43c(M2C_FIELD(arg0, s32 *, 0), var_r6, 2);
        return 1;
    }
    if (var_r7 >= 0) {
        if (var_r6 != 0x80000000) {
            var_r6 = (0 - (var_r6 + 1));
            var_r6 = var_r6 + (1);
        }
        temp_ret_2                   = func_02034844(arg0, var_r6, var_r7, (s32) M2C_FIELD(arg0, u16 *, 0x10));
        M2C_FIELD(arg1, s32 *, 0xC)  = (s32) temp_ret_2;
        M2C_FIELD(arg1, s32 *, 0x10) = (s32) (temp_ret_2 >> 32);
        M2C_FIELD(arg1, s32 *, 4)    = func_0202e554(M2C_FIELD(arg0, s32 *, 4), var_r7, 1);
        M2C_FIELD(arg1, s32 *, 8)    = func_0202e554(M2C_FIELD(arg0, s32 *, 4), var_r7, 2);
        return 1;
    }
    return 0;
}
