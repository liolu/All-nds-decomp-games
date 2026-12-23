#include "m2c.h"

M2C_UNK func_0204e410(void *);                      /* extern */
M2C_UNK func_0204f91c(void *);                      /* extern */
M2C_UNK func_ov002_020eb640(void *);                /* extern */
extern M2C_UNK data_ov002_020f396c;
extern M2C_UNK data_ov002_020f39ac;
extern M2C_UNK data_ov002_020f4110;

void *func_ov002_020cfde0(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov002_020f396c;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_ov002_020f39ac;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0x1C0);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x1C0) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x148);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_2, 0);
        M2C_FIELD(arg0, void ***, 0x148) = NULL;
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0x14C);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_3, 0);
        M2C_FIELD(arg0, void ***, 0x14C) = NULL;
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x144);
    if (temp_r0_4 != NULL) {
        if (temp_r0_4 != NULL) {
            (*(M2C_UNK(**)(void *))(*(u8 **) temp_r0_4 + 4))(temp_r0_4);
        }
        M2C_FIELD(arg0, void ***, 0x144) = NULL;
    }
    func_ov002_020eb640(arg0 + 0x1C4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f4110;
    temp_r0_5                      = M2C_FIELD(arg0, void ***, 0x20);
    if (temp_r0_5 != NULL) {
        M2C_FIELD(*temp_r0_5, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_5, 0);
        M2C_FIELD(arg0, void ***, 0x20) = NULL;
    }
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
