/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0208c93c();
s32 func_0208c898(s32 arg0, s32 arg1) {
    u16 temp_r2;
    void *var_r0;

    var_r0 = M2C_FIELD(*(M2C_UNK *) arg0, void **, 0x10);
    if (var_r0 != 0) {
        do {
            if ((u32) M2C_FIELD(var_r0, u16 *, 0) <= (u32) arg1) {
                temp_r2 = M2C_FIELD(var_r0, u16 *, 2);
                if ((u32) arg1 <= (u32) temp_r2) {
                    return func_0208c93c(var_r0, arg1, temp_r2);
                }
            }
            var_r0 = M2C_FIELD(var_r0, void **, 8);
        } while (var_r0 != 0);
    }
    return 0xFFFF;
}
