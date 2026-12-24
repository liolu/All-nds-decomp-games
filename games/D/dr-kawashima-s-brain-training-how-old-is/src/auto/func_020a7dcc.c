/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020a7bcc();
void func_020a7dcc(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 var_r5;

    var_r5 = 0;
    if ((s32) M2C_FIELD(arg1, u8 *, 0x26) > 0) {
        do {
            temp_r1 = ((s32 *) arg1)[var_r5];
            if ((temp_r1 != 0) && (temp_r1 != arg2)) {
                func_020a7bcc(arg0, temp_r1);
                ((s32 *) arg1)[var_r5] = 0;
            }
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg1, u8 *, 0x26));
    }
}
