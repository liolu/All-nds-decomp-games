/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0201f63c();
s32 func_02042174(void *arg0, s32 arg1) {
    s32 var_r0;

    if ((M2C_FIELD(arg0, void ***, 0x18) != 0) &&
        (M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x18), s32(**)(), 0xC)(M2C_FIELD(arg0, void ***, 0x18), arg1) == 0)) {
        var_r0 = func_0201f63c((s8 *) M2C_FIELD(arg0, void ***, 0x18) + 4);
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
        M2C_FIELD(arg0, void ***, 0x18) = (void **) var_r0;
    }
    if (M2C_FIELD(arg0, void ***, 0x18) != 0) {
        return 1;
    }
    return 0;
}
