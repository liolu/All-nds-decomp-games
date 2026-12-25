/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02067944();
extern s32 data_020bd714;

s32 func_ov005_020c01ac(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54C);
    switch (temp_r0) {
        case 1:
            if (data_020bd714 == 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 == 0) {
                return 0;
            }
            M2C_FIELD(arg0, s32 *, 0x54C) = 2;
            break;
        case 4:
            if (func_02067944() != 0) {
                return 0;
            }
            M2C_FIELD(arg0, s32 *, 0x54C) = 2;
            break;
    }
    return 1;
}
