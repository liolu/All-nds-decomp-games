#include "m2c.h"

M2C_UNK func_02048b0c(M2C_UNK *, u16, u8);          /* extern */
s32 func_02048d1c(M2C_UNK *);                       /* extern */

s32 func_02051ee8(void *arg0) {
    u8 sp0[60];
    u16 temp_r1;

    if (arg0 == NULL) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if ((temp_r1 == 0) && (((u32) (M2C_FIELD(arg0, u8 *, 0xF) << 0x1A) >> 0x1F) == 0)) {
        return 0;
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0xF) << 0x1A) >> 0x1F) == 1) {
        return 1;
    }
    func_02048b0c(sp0, temp_r1, (u8) M2C_FIELD(arg0, u16 *, 4));
    return func_02048d1c(sp0);
}
