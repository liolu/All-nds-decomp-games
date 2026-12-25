/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020201b8();
void *func_020201e4(s32 arg0, u32 arg1) {
    s32 var_r4;
    void *var_r0;

    var_r4 = func_020201b8(arg0, 0);
    if (var_r4 != 0) {
        do {
            if (((u32) M2C_FIELD(var_r4, u32 *, 0x18) <= arg1) && (arg1 < (u32) M2C_FIELD(var_r4, u32 *, 0x1C))) {
                var_r0 = func_020201e4(var_r4 + 0xC, arg1);
                if (var_r0 == 0) {
                    var_r0 = (void *) var_r4;
                }
                return var_r0;
            }
            var_r4 = func_020201b8(arg0, var_r4);
        } while (var_r4 != 0);
    }
    return NULL;
}
