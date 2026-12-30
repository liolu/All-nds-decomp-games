#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020c8f34();                      /* extern */
M2C_UNK func_020c8f80();                      /* extern */
M2C_UNK func_020c9050();                      /* extern */
M2C_UNK func_ov000_01ffc100();                /* extern */
M2C_UNK func_ov000_01ffc270();                      /* extern */
extern M2C_UNK data_020fde8c;

void *func_020a575c(void *arg0) {
    s32 var_r0;
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fde8c;
    if (M2C_FIELD(arg0, s32 *, 0x5C) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020c8f34(arg0 + 0x50);
        func_020c8f80(arg0 + 0x50);
        func_020c9050(arg0 + 0x50);
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        func_02004fc4();
    }
    if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
        func_ov000_01ffc270();
        func_02004fc4();
        temp_r4 = M2C_FIELD(arg0, void **, 0x98);
        if (temp_r4 != NULL) {
            func_ov000_01ffc100(temp_r4);
            func_02004fc4(temp_r4);
        }
    }
    func_02004fc4(arg0);
    return arg0;
}
