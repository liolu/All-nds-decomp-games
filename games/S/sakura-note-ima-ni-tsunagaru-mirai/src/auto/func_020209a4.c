#include "m2c.h"

s32 func_0201791c();
void func_020181d8();
void func_02020c98();
s32 func_02020c5c();
M2C_UNK func_020178a4();                    /* extern */

s32 func_020209a4(s32 arg0) {
    M2C_UNK (*temp_ip)(s32, s32, s32, s32);
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    var_r6 = 0;
    var_r5 = func_0201791c(arg0 + 4, 0);
    if (var_r5 != 0) {
        do {
            var_r7 = func_0201791c(var_r5, 0);
            if (var_r7 != 0) {
                do {
                    temp_ip = M2C_FIELD(var_r7, M2C_UNK (**)(s32, s32, s32, s32), 0xC);
                    if (temp_ip != 0) {
                        temp_ip(var_r7 + 0x20, M2C_FIELD(var_r7, s32 *, 8), M2C_FIELD(var_r7, s32 *, 0x10), M2C_FIELD(var_r7, s32 *, 0x14));
                        var_r6 = 1;
                    }
                    var_r7 = func_0201791c(var_r5, var_r7);
                } while (var_r7 != 0);
            }
            func_020178a4(arg0 + 4, var_r5);
            var_r5 = func_0201791c(arg0 + 4, 0);
        } while (var_r5 != 0);
    }
    func_020181d8(*(M2C_UNK *)arg0, 3);
    if (var_r6 != 0) {
        func_02020c98();
    }
    return func_02020c5c(arg0);
}
