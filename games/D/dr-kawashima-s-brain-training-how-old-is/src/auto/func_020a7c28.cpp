/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern "C" {
s32 func_020a717c(...);
s32 func_020a7c28(s8 *arg0) {
    s32 var_r0;
    s32 temp_r0;
    s32 var_r7;
    s32 var_r6;
    s32 var_r5;

    var_r5 = (s32) (0);
    var_r6 = (s32) (0);
    var_r7 = (s32) (0x80000000);
    if ((s32) M2C_FIELD(arg0, u8 *, 0x26) > 0) {
        do {
            temp_r0 = (s32) (((s32 *) arg0)[var_r6]);
            if (temp_r0 == 0) {
                var_r0 = (s32) (0x80000000);
            } else {
                var_r0 = (s32) (func_020a717c(temp_r0));
            }
            if (var_r0 > var_r7) {
                var_r7 = (s32) (var_r0);
                var_r5 = (s32) (var_r6);
            }
            var_r6 += 1;
        } while (var_r6 < (s32) M2C_FIELD(arg0, u8 *, 0x26));
    }
    return (s32) (var_r5);
}
}
