#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
s32 func_02095644();                          /* extern */
M2C_UNK func_020c6b30();                      /* extern */
M2C_UNK func_020c6a70();                      /* extern */
M2C_UNK func_020c6a34();                      /* extern */
extern M2C_UNK data_020fa28c;

void *func_02095394(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fa28c;
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_02004f08();
    }
    if (func_02095644(arg0) != 0) {
        func_020c6b30(arg0 + 4);
        func_020c6a70(arg0 + 4);
        func_020c6a34(arg0 + 4);
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_02004f08();
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020c6a34(arg0 + 4);
    }
    func_02004f08(arg0);
    return arg0;
}
