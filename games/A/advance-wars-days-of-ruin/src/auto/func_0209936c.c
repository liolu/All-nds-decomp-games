#include "m2c.h"

M2C_UNK func_020887a8();   /* extern */
M2C_UNK func_02088964();                      /* extern */
M2C_UNK func_02088c78();                      /* extern */
s32 func_02098bd4();                          /* extern */
s32 func_02099320();                                /* extern */

void func_0209936c(void *arg0) {
    s32 temp_r4;

    if (func_02099320() == 0) {
        return;
    }
    temp_r4 = func_02098bd4(M2C_FIELD(arg0, u8 *, 0x59), M2C_FIELD(arg0, u8 *, 0x5B));
    func_02088964(arg0);
    func_02088c78(arg0);
    func_020887a8(arg0, M2C_FIELD(arg0, s16 *, 0x34), M2C_FIELD(arg0, s16 *, 0x36), M2C_FIELD(arg0, s8 *, 0x49), temp_r4);
}
