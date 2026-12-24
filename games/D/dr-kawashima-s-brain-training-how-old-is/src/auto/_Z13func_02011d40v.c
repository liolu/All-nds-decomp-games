/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s8 *data_020d602c;
extern s32 data_020e9240;

s32 _Z13func_02011d40v(void) {
    s32 var_r0;

    var_r0 = 0;
    if (*data_020d602c != 0) {
        do {
            var_r0 += 1;
        } while (*(&data_020d602c)[var_r0] != 0);
    }
    return data_020e9240 = var_r0;
}
