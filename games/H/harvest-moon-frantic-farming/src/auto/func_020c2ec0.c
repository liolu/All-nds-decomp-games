#include "m2c.h"

M2C_UNK func_02010da8();                      /* extern */
M2C_UNK func_020175ec();                    /* extern */
extern s32 data_020e2a9c;
extern M2C_UNK data_020eb8d4;

void *func_020c2ec0(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb8d4;
    if (M2C_FIELD(arg0, void **, 0x10) != NULL) {
        data_020e2a9c = 0x0500002B;
        func_02010da8(M2C_FIELD(arg0, void **, 0x10));
        M2C_FIELD(arg0, void **, 0x10) = NULL;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_020175ec(temp_r0, 0x0500002B);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    func_02010da8(arg0);
    return arg0;
}
