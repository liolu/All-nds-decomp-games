#include "m2c.h"

M2C_UNK func_0204f954(void **);                     /* extern */
M2C_UNK func_02064b7c();                            /* extern */
M2C_UNK func_020764a0(void *);                      /* extern */

void func_0207ba10(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    void **temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, void ***, 4) != NULL) {
        func_020764a0(arg0 + 8);
        func_0204f954(M2C_FIELD(arg0, void ***, 4));
        temp_r0 = M2C_FIELD(arg0, void ***, 4);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 4) = NULL;
    }
    if (M2C_FIELD(arg0, void **, 0) == NULL) {
        return;
    }
    func_02064b7c();
    temp_r0_2 = M2C_FIELD(arg0, void **, 0);
    temp_r1   = M2C_FIELD(temp_r0_2, s32 *, 4);
    if (temp_r1 == 0) {
        if (temp_r0_2 != NULL) {
            (*(M2C_UNK(**)(void *))(*(u8 **) ((u8 *) temp_r0_2 + 0) + 4))(((u8 *) temp_r0_2 + 0));
        }
    } else {
        temp_r1_2                      = temp_r1 - 1;
        M2C_FIELD(temp_r0_2, s32 *, 4) = temp_r1_2;
        if ((temp_r1_2 == 0) && (temp_r0_2 != NULL)) {
            (*(M2C_UNK(**)(void *))(*(u8 **) ((u8 *) temp_r0_2 + 0) + 4))(((u8 *) temp_r0_2 + 0));
        }
    }
    M2C_FIELD(arg0, void **, 0) = NULL;
}
