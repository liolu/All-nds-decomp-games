/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02067764();
extern u8 data_020bd6ea;

s32 func_ov005_020bf2f0(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x540);
    switch (temp_r0) {                              /* irregular */
        case 1:
            if (data_020bd6ea == 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        case 2:
            if (func_02067764() == 0) {
                M2C_FIELD(arg0, s32 *, 0x540) = 0;
                return 1;
            } else {
                return 0;
            }
        default:
            return 1;
    }
}
