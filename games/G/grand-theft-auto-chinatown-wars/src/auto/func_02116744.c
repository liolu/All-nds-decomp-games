/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110b64();                            /* extern */
M2C_UNK func_02111970();                      /* extern */
M2C_UNK func_02119624();             /* extern */

s32 func_02116744(void **arg0, void *arg1) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r4;

    temp_r1 = M2C_FIELD(arg1, void **, 8);
    temp_r4 = *arg0;
    if ((temp_r1 != NULL) && (M2C_FIELD(temp_r4, s32 *, 0x104) == 0)) {
        func_02111970(M2C_FIELD(temp_r1, void **, 8));
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 8) = NULL;
        func_02111970(M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 0xC));
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 0xC) = NULL;
        func_02111970(M2C_FIELD(arg1, void **, 8));
        M2C_FIELD(arg1, void **, 8) = NULL;
    }
    temp_r1_2 = M2C_FIELD(arg1, void **, 0xC);
    if ((temp_r1_2 != NULL) && (M2C_FIELD(temp_r4, s32 *, 0x104) == 0)) {
        func_02111970(M2C_FIELD(temp_r1_2, void **, 8));
        M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 8) = NULL;
        func_02111970(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0xC));
        M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0xC) = NULL;
        func_02111970(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0x10));
        M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0x10) = NULL;
        func_02111970(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0x14));
        M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0x14) = NULL;
        if (M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), s32 *, 0x38) != 0) {
            func_02110b64();
            M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), s32 *, 0x38) = 0;
        }
        func_02111970(M2C_FIELD(arg1, void **, 0xC));
        M2C_FIELD(arg1, void **, 0xC) = NULL;
    }
    func_02111970(M2C_FIELD(arg1, void **, 0x14));
    M2C_FIELD(arg1, void **, 0x14) = NULL;
    func_02111970(M2C_FIELD(arg1, void **, 0x1C));
    M2C_FIELD(arg1, void **, 0x1C) = NULL;
    M2C_FIELD(arg1, s32 *, 0x18)   = 0;
    if ((M2C_FIELD(arg1, s32 *, 0x10) == 0) ||
        ((M2C_FIELD(temp_r4, s32 *, 0x104) == 1) && (M2C_FIELD(arg1, void **, 8) == NULL) &&
         (M2C_FIELD(arg1, void **, 0xC) == NULL))) {
        func_02119624(arg0, arg1);
        return 0;
    }
    return 1;
}
