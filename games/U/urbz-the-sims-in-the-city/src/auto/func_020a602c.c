/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207a148();                /* extern */
M2C_UNK func_02097828();                     /* extern */
extern M2C_UNK data_021486a0;

void func_020a602c(void *arg0) {
    M2C_UNK var_r0;

    if (M2C_FIELD(arg0, s16 *, 0x48) == 0x100) {
        if (func_0207a148(0, 1) == 0) {
            var_r0 = 0x1C;
        } else {
            var_r0 = 0x1E;
        }
    } else {
        var_r0 = 0x1D;
    }
    func_02097828(var_r0);
    M2C_FIELD(&data_021486a0, u8 *, 0x25C) = (u8) (M2C_FIELD(&data_021486a0, u8 *, 0x25C) | 8);
}
