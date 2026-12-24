#include "m2c.h"

s32 func_01ff9880();        /* extern */
M2C_UNK func_01ff98f8();                      /* extern */
M2C_UNK func_02004fd0();                            /* extern */
M2C_UNK func_020c6d8c();                      /* extern */
M2C_UNK func_020c6dd8();                      /* extern */
M2C_UNK func_020c6ea8();                      /* extern */

s32 func_020910b0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x278) != 0) {
        func_020c6d8c(arg0 + 0x27C);
        func_020c6dd8(arg0 + 0x27C);
        func_020c6ea8(arg0 + 0x27C);
        if (M2C_FIELD(arg0, s32 *, 0x2C4) != 0) {
            func_02004fd0();
        }
        if (M2C_FIELD(arg0, s32 *, 0x2C8) != 0) {
            func_02004fd0();
        }
        if (M2C_FIELD(arg0, s32 *, 0x2CC) != 0) {
            func_02004fd0();
        }
        M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
        M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
        M2C_FIELD(arg0, s32 *, 0x278) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x274) = 0;
    func_01ff98f8(arg0 + 0x108);
    if (func_01ff9880(arg0 + 0x108, arg1, arg2) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x274) = 1;
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    return 1;
}
