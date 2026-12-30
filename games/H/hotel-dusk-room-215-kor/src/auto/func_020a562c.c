#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_020c6b30();                      /* extern */
M2C_UNK func_020c6a70();                      /* extern */
M2C_UNK func_020c6a34();                      /* extern */
M2C_UNK func_ov000_01ffc300();                /* extern */
M2C_UNK func_ov000_01ffc470();                      /* extern */
extern M2C_UNK data_020fb1bc;

void *func_020a562c(void *arg0) {
    s32 var_r0;
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fb1bc;
    if (M2C_FIELD(arg0, s32 *, 0x5C) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020c6b30(arg0 + 0x50);
        func_020c6a70(arg0 + 0x50);
        func_020c6a34(arg0 + 0x50);
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        func_02004f08();
    }
    if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
        func_ov000_01ffc470();
        func_02004f08();
        temp_r4 = M2C_FIELD(arg0, void **, 0x98);
        if (temp_r4 != NULL) {
            func_ov000_01ffc300(temp_r4);
            func_02004f08(temp_r4);
        }
    }
    func_02004f08(arg0);
    return arg0;
}
