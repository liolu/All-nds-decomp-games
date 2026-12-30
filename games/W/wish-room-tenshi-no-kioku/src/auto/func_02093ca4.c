#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
s32 func_02093f54();                          /* extern */
M2C_UNK func_020c7078();                      /* extern */
M2C_UNK func_020c70c4();                      /* extern */
M2C_UNK func_020c7194();                      /* extern */
extern M2C_UNK data_020fa96c;

void *func_02093ca4(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fa96c;
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_02004f18();
    }
    if (func_02093f54(arg0) != 0) {
        func_020c7078(arg0 + 4);
        func_020c70c4(arg0 + 4);
        func_020c7194(arg0 + 4);
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_02004f18();
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020c7194(arg0 + 4);
    }
    func_02004f18(arg0);
    return arg0;
}
