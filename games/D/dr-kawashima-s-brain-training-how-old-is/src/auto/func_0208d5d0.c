/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006f18();
void func_0208d4e0();
s32 func_0208b66c();
s32 func_0208d5d0(void *arg0, void **arg1) {
    M2C_UNK saved_reg_r4;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r4;
    void *temp_r2;

    var_r4 = saved_reg_r4;
    if (arg0 != 0) {
        if ((arg0 != 0) && (M2C_FIELD(arg0, s32 *, 0) == 0x4E465452)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 0) {
            if ((arg0 != 0) && (M2C_FIELD(arg0, u16 *, 6) == 0x100)) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            if (var_r0_3 != 0) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
        }
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        var_r4 = 0;
    } else {
        if (arg0 != 0) {
            if ((arg0 != 0) && (M2C_FIELD(arg0, s32 *, 0) == 0x4E465452)) {
                var_r0_4 = 1;
            } else {
                var_r0_4 = 0;
            }
            if (var_r0_4 != 0) {
                var_r0_5 = 1;
            } else {
                var_r0_5 = 0;
            }
            if (var_r0_5 != 0) {
                if ((arg0 != 0) && (M2C_FIELD(arg0, u16 *, 6) == 1)) {
                    var_r0_6 = 1;
                } else {
                    var_r0_6 = 0;
                }
                if (var_r0_6 != 0) {
                    var_r0_5 = 1;
                } else {
                    var_r0_5 = 0;
                }
            }
        } else {
            var_r0_5 = 0;
        }
        if (var_r0_5 != 0) {
            var_r4 = 1;
        } else {
            func_02006f18(var_r0_5);
        }
    }
    func_0208d4e0(arg0);
    temp_r0 = func_0208b66c(arg0, 0x46494E46);
    if (temp_r0 == 0) {
        *arg1 = NULL;
        return 0;
    }
    *arg1 = (void *) (temp_r0 + 8);
    if (var_r4 != 0) {
        temp_r2                     = *arg1;
        M2C_FIELD(temp_r2, s8 *, 7) = (s8) M2C_FIELD(temp_r2, s8 *, 6);
        M2C_FIELD(*arg1, s8 *, 6)   = 0;
    }
    return var_r4 + 1;
}
