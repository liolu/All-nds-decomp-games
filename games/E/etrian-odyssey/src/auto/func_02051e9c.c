#include "m2c.h"

M2C_UNK func_02048b0c(M2C_UNK *, u16, u8);          /* extern */
s32 func_02048cfc(M2C_UNK *);                       /* extern */

s32 func_02051e9c(void *arg0) {
    u8 sp0[60];
    u16 temp_r1;

    if (arg0 == NULL) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r1 == 0) {
        return 0;
    }
    func_02048b0c(sp0, temp_r1, (u8) M2C_FIELD(arg0, u16 *, 4));
    return func_02048cfc(sp0);
}
