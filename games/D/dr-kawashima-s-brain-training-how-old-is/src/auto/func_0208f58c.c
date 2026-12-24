/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0208f064();
s32 func_0208d8ac();                        /* extern */
extern M2C_UNK data_020e4ef4;

void func_0208f58c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r6;
    s32 temp_r5;

    temp_r5 = (arg0 * 0x24) + (s32) &data_020e4ef4;
    var_r6  = func_0208d8ac(temp_r5, 0);
    if (var_r6 != 0) {
        do {
            temp_r4 = func_0208d8ac(temp_r5, var_r6);
            func_0208f064(var_r6, arg1);
            var_r6 = temp_r4;
        } while (temp_r4 != 0);
    }
}
