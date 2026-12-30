#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_020c7078();                      /* extern */
M2C_UNK func_020c70c4();                      /* extern */
M2C_UNK func_020c7194();                      /* extern */
M2C_UNK func_ov000_01ffc23c();                /* extern */
M2C_UNK func_ov000_01ffc3ac();                      /* extern */
extern M2C_UNK data_020fbab0;

void *func_020a3c20(void *arg0) {
    s32 var_r0;
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fbab0;
    if (M2C_FIELD(arg0, s32 *, 0x5C) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020c7078(arg0 + 0x50);
        func_020c70c4(arg0 + 0x50);
        func_020c7194(arg0 + 0x50);
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        func_02004f18();
    }
    if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
        func_ov000_01ffc3ac();
        func_02004f18();
        temp_r4 = M2C_FIELD(arg0, void **, 0x98);
        if (temp_r4 != NULL) {
            func_ov000_01ffc23c(temp_r4);
            func_02004f18(temp_r4);
        }
    }
    func_02004f18(arg0);
    return arg0;
}
