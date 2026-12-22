/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02042c1c();                                /* extern */
extern u8 data_0205e300;

s32 func_02028404(void) {
    s32 var_r0;

    if (func_02042c1c() != 0) {
        if (data_0205e300 != 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
