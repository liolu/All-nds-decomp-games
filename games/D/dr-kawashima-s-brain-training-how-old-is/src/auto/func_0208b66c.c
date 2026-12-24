/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0208b66c(s32 arg0, s32 arg1) {
    u16 temp_ip;
    u16 var_lr;
    s32 var_r0;

    temp_ip = M2C_FIELD(arg0, u16 *, 0xE);
    var_lr  = 0;
    var_r0  = arg0 + M2C_FIELD(arg0, u16 *, 0xC);
    if (var_lr < (u32) temp_ip) {
        do {
            if (M2C_FIELD(var_r0, s32 *, 0) == arg1) {
                return (s32) var_r0;
            }
            var_lr += 1;
            var_r0 += M2C_FIELD(var_r0, s32 *, 4);
        } while ((u32) var_lr < (u32) temp_ip);
    }
    return 0;
}
