/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
void func_02050080(s32 arg0) {
    s32 temp_r2;
    s32 var_r1;

    var_r1 = (s32) (M2C_FIELD(arg0, s8 **, 0xC4));
    if (var_r1 == arg0) {
        temp_r2 = (s32) (M2C_FIELD(var_r1, s32 *, 0xCC));
        if (temp_r2 != arg0) {
        loop_2:
            var_r1 = (s32) (M2C_FIELD(var_r1, s8 **, 0xCC));
            if (var_r1 != arg0) {
                M2C_FIELD(var_r1, s32 *, 0xC4) = (s32) (temp_r2);
                goto loop_2;
            }
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xCC), s8 **, 0xC8) = (s8 *) ((s8 *) M2C_FIELD(arg0, s8 **, 0xC8));
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xC8), s8 **, 0xCC) = (s8 *) ((s8 *) M2C_FIELD(arg0, s8 **, 0xCC));
    M2C_FIELD(arg0, s8 **, 0xC4)                         = (s8 *) (arg0);
    M2C_FIELD(arg0, s8 **, 0xCC)                         = (s8 *) (arg0);
    M2C_FIELD(arg0, s8 **, 0xC8)                         = (s8 *) (arg0);
}
}
