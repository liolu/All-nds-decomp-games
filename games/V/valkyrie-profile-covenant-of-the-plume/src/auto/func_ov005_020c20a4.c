#include "m2c.h"

M2C_UNK func_0204e410(void *);                      /* extern */
M2C_UNK func_0204f91c(void *);                      /* extern */
extern M2C_UNK data_ov005_020c4d74;

void *func_ov005_020c20a4(void *arg0) {
    u16 temp_r0_2;
    void **temp_r0;
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov005_020c4d74;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x20);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            (*(M2C_UNK(**)(void *))(*(u8 **) temp_r0 + 4))(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x20) = NULL;
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r1 != NULL) {
        temp_r0_2 = M2C_FIELD(temp_r1, u16 *, 8);
        if (temp_r0_2 != 0) {
            M2C_FIELD(temp_r1, u16 *, 8) = (u16) (temp_r0_2 - 1);
        }
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
    }
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
