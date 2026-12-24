#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020c6d8c();                      /* extern */
M2C_UNK func_020c6dd8();                      /* extern */
M2C_UNK func_020c6ea8();                      /* extern */
M2C_UNK func_ov000_01ffc100();                /* extern */
M2C_UNK func_ov000_01ffc270();                      /* extern */
extern M2C_UNK data_020fb2bc;

void *func_020a3c18(void *arg0) {
    s32 var_r0;
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fb2bc;
    if (M2C_FIELD(arg0, s32 *, 0x5C) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020c6d8c(arg0 + 0x50);
        func_020c6dd8(arg0 + 0x50);
        func_020c6ea8(arg0 + 0x50);
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        func_02004f30();
    }
    if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
        func_ov000_01ffc270();
        func_02004f30();
        temp_r4 = M2C_FIELD(arg0, void **, 0x98);
        if (temp_r4 != NULL) {
            func_ov000_01ffc100(temp_r4);
            func_02004f30(temp_r4);
        }
    }
    func_02004f30(arg0);
    return arg0;
}
