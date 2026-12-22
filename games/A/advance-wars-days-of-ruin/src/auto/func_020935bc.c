#include "m2c.h"

M2C_UNK func_0209656c();                     /* extern */

s32 func_020935bc(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    func_0209656c(M2C_FIELD(temp_r0, s32 *, 4), (u8) M2C_FIELD(temp_r0, s32 *, 0xC));
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
