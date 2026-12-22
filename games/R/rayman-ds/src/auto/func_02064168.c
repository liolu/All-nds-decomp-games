/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020c4070;
extern s32 data_020c4080;

s32 func_02064168(s32 arg0) {
    s32 var_r0;

    if (arg0 == 0) {
        if (data_020c4080 == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (data_020c4070 == 1) {
        return 1;
    }
    return 0;
}
