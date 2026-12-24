/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02111450(...);
s32 func_021114a8(...);
s32 func_02120090(void) {
    s32 *temp_r0_2;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r5;
    s32 var_r6;

    var_r6  = (s32) (0);
    temp_r0 = (s32) (func_02111450());
    if (temp_r0 == 0) {
        return (s32) (0);
    }
    var_r5 = (s32) (0);
loop_3:
    temp_r0_2 = (s32 *) (*(s32 *) ((s8 *) M2C_FIELD(temp_r0, s32 *, 0xC) + var_r5));
    if (temp_r0_2 != 0) {
        temp_r1 = (s32) (*temp_r0_2);
        if (temp_r1 != 0x0100007F) {
            var_r6 = (s32) (temp_r1);
            if (func_021114a8((s32) temp_r0_2) != 0) {
                return (s32) (var_r6);
            }
        }
        var_r5 += 4;
        goto loop_3;
    }
    return (s32) (var_r6);
}
}
