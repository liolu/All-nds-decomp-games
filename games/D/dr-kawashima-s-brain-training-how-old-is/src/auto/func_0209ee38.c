/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a56ec();
s32 func_020a5660();
void func_0209eeac();
extern M2C_UNK data_020d60a4;

void func_0209ee38(s32 arg0) {
    s32 var_r7;
    s32 var_r6;

    var_r6 = func_020a56ec(arg0);
    var_r7 = 2;
    if (var_r6 > 2) {
        do {
            if (func_020a5660(arg0 + var_r7, &data_020d60a4, 2) == 0) {
                func_0209eeac(arg0, var_r7);
                func_0209eeac(arg0, var_r7);
                var_r6 -= 2;
            }
            var_r7 += 1;
        } while (var_r7 < var_r6);
    }
}
