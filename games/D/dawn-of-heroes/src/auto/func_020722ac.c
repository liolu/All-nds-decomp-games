/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206cb64();                            /* extern */
M2C_UNK func_0206d7ec();                      /* extern */
M2C_UNK func_02075098();             /* extern */

s32 func_020722ac(void **arg0, void *arg1) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r4;

    temp_r1 = M2C_FIELD(arg1, void **, 8);
    temp_r4 = *arg0;
    if ((temp_r1 != NULL) && (M2C_FIELD(temp_r4, s32 *, 0x104) == 0)) {
        func_0206d7ec(M2C_FIELD(temp_r1, void **, 8));
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 8) = NULL;
        func_0206d7ec(M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 0xC));
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 0xC) = NULL;
        func_0206d7ec(M2C_FIELD(arg1, void **, 8));
        M2C_FIELD(arg1, void **, 8) = NULL;
    }
    temp_r1_2 = M2C_FIELD(arg1, void **, 0xC);
    if ((temp_r1_2 != NULL) && (M2C_FIELD(temp_r4, s32 *, 0x104) == 0)) {
        func_0206d7ec(M2C_FIELD(temp_r1_2, void **, 8));
        M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 8) = NULL;
        func_0206d7ec(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0xC));
        M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0xC) = NULL;
        func_0206d7ec(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0x10));
        M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0x10) = NULL;
        func_0206d7ec(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0x14));
        M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0x14) = NULL;
        if (M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), s32 *, 0x38) != 0) {
            func_0206cb64();
            M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), s32 *, 0x38) = 0;
        }
        func_0206d7ec(M2C_FIELD(arg1, void **, 0xC));
        M2C_FIELD(arg1, void **, 0xC) = NULL;
    }
    func_0206d7ec(M2C_FIELD(arg1, void **, 0x14));
    M2C_FIELD(arg1, void **, 0x14) = NULL;
    func_0206d7ec(M2C_FIELD(arg1, void **, 0x1C));
    M2C_FIELD(arg1, void **, 0x1C) = NULL;
    M2C_FIELD(arg1, s32 *, 0x18)   = 0;
    if ((M2C_FIELD(arg1, s32 *, 0x10) == 0) ||
        ((M2C_FIELD(temp_r4, s32 *, 0x104) == 1) && (M2C_FIELD(arg1, void **, 8) == NULL) &&
         (M2C_FIELD(arg1, void **, 0xC) == NULL))) {
        func_02075098(arg0, arg1);
        return 0;
    }
    return 1;
}
