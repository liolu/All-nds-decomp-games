/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0208c83c(s32 arg0, s32 arg1) {
    void *var_lr;

    var_lr = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0xC);
    if (var_lr != 0) {
        do {
            if (((u32) M2C_FIELD(var_lr, u16 *, 0) <= (u32) arg1) && ((u32) arg1 <= (u32) M2C_FIELD(var_lr, u16 *, 2))) {
                return (M2C_FIELD(arg0, u16 *, 0xA) * (arg1 - M2C_FIELD(var_lr, u16 *, 0))) + (s32) (var_lr + 8);
            }
            var_lr = M2C_FIELD(var_lr, void **, 4);
        } while (var_lr != 0);
    }
    return (s32) (M2C_FIELD(arg0, void **, 0) + 4);
}
