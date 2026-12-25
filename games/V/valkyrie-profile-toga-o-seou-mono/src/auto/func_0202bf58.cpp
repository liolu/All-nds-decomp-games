/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
s32 func_02006a40(...);
s32 func_020201b8(...);
void func_0202bfc8(...);
s32 func_02006a54(...);
M2C_UNK func_02020158(...);

void func_0202bf58(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;
    s32 temp_r6;

    temp_r4 = (s32) (func_02006a40());
    var_r5  = (s32) (func_020201b8(arg0, 0));
    if (var_r5 != 0) {
        do {
            temp_r6 = (s32) (func_020201b8(arg0, var_r5));
            if (M2C_FIELD(var_r5, s32 *, 8) == arg1) {
                func_02020158(arg0, var_r5);
                func_0202bfc8(var_r5);
            }
            var_r5 = (s32) (temp_r6);
        } while (temp_r6 != 0);
    }
    func_02006a54(temp_r4);
}
}
