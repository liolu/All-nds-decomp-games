#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
s32 func_02093e88();                          /* extern */
M2C_UNK func_020c6d8c();                      /* extern */
M2C_UNK func_020c6dd8();                      /* extern */
M2C_UNK func_020c6ea8();                      /* extern */
extern M2C_UNK data_020fa178;

void *func_02093bd8(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fa178;
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_02004f30();
    }
    if (func_02093e88(arg0) != 0) {
        func_020c6d8c(arg0 + 4);
        func_020c6dd8(arg0 + 4);
        func_020c6ea8(arg0 + 4);
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_02004f30();
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020c6ea8(arg0 + 4);
    }
    func_02004f30(arg0);
    return arg0;
}
