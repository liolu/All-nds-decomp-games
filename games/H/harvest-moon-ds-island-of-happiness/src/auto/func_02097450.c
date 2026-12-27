#include "m2c.h"

M2C_UNK func_02097374();                  /* extern */
M2C_UNK func_020973c0();                      /* extern */

s32 func_02097450(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 7);
    if (temp_r1 == 0) {
        return 0;
    }
    func_02097374(arg0, (u8) (temp_r1 - 1));
    func_020973c0(arg0);
    return 1;
}
