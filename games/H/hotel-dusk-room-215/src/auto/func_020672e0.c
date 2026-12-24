#include "m2c.h"

s16 GetCRC16();
M2C_UNK func_020c388c();
void func_020672e0(s32 arg0, s32 arg1, s16 *arg2, s32 arg3) {
    s32 var_r6;
    s32 var_r9;
    var_r9 = arg1;
    arg2   = arg2;
    if ((var_r9 != 0) && (arg2 != 0)) {
        func_020c388c(0, arg2, arg3 * 2);
        var_r6 = 0;
        if (arg3 <= 0) {
            return;
        }
        do {
            *arg2 = GetCRC16(0, var_r9, 0x100);
            var_r6 += 1;
            arg2 = (s16 *) (((s8 *) arg2) + 2);
            var_r9 += 0x100;
        } while (var_r6 < arg3);
    }
}
