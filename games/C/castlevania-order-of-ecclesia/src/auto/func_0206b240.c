#include "m2c.h"

M2C_UNK func_02028d00();                      /* extern */
M2C_UNK func_0206b038();                     /* extern */
s32 func_0206b1b8();                                /* extern */

s32 func_0206b240(void *arg0) {
    if (func_0206b1b8() != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xC) & 8) {
            func_0206b038(M2C_FIELD(arg0, s32 *, 0x124), M2C_FIELD(arg0, u8 *, 0x12C));
        }
        func_02028d00(arg0);
        return 1;
    }
    return 0;
}
