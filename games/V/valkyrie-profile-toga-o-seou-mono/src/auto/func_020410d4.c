/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020413c0();
void func_02041758();
s32 func_02040f6c();
void func_0204b818();
s32 func_020410d4(s8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    if (*arg0 == 0) {
        func_020413c0(arg0);
        if (*arg0 == 0) {
            return 0;
        }
    }
    func_02041758(arg0, arg1);
    var_r4 = func_02040f6c(arg0);
    if (var_r4 == 0) {
        func_020413c0(arg0);
        var_r4 = func_02040f6c(arg0);
        if (var_r4 == 0) {
            return 0;
        }
        func_0204b818(arg1, 0x129, arg2);
    }
    return var_r4;
}
