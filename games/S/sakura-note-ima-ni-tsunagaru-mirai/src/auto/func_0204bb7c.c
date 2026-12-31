/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02040c44();
s32 func_020597c4();
void func_0202ae80();
extern M2C_UNK data_021c0570;

s32 func_0204bb7c(s32 arg0) {
    s32 var_r0;
    s32 var_r5 = 0;
    s32 var_r6 = 0;

    var_r0 = func_02040c44(&data_021c0570, 0);
    if (var_r0 != 0) {
        do {
            if (func_020597c4(var_r0) == 4) {
                var_r5 += 1;
            }
            var_r6 += 1;
            var_r0 = func_02040c44(&data_021c0570, var_r6);
        } while (var_r0 != 0);
    }
    func_0202ae80(arg0, var_r5);
    return 1;
}
