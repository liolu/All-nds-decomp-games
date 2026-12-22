/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0202ee28();  /* extern */

void func_0202ece0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK var_r1;
    s32 var_r10;
    s32 var_r5;
    s32 var_r7;

    var_r5  = arg4;
    var_r10 = arg0;
    var_r7  = arg3;
    if (var_r5 > arg5) {
        return;
    }
    do {
        if (var_r7 > 0) {
            var_r1 = arg1;
        } else {
            var_r1 = 0xC0;
        }
        func_0202ee28(var_r10, var_r1, arg2, var_r5);
        var_r7 -= 0x10;
        var_r5 += 1;
        if (var_r7 >= 0x10) {
            var_r10 -= 0x10;
        } else {
            var_r10 -= var_r7;
        }
    } while (var_r5 <= arg5);
}
