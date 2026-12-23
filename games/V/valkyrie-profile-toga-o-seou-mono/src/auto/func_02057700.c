#include "m2c.h"

M2C_UNK func_0204e410(void *);                      /* extern */
extern M2C_UNK data_020a0170;

void *func_02057700(void *arg0) {
    s32 temp_r1;
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a0170;
    temp_r0                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != NULL) {
        temp_r1                      = M2C_FIELD(temp_r0, s32 *, 4) - 1;
        M2C_FIELD(temp_r0, s32 *, 4) = temp_r1;
        if ((temp_r1 == 0) && (temp_r0 != NULL)) {
            (*(M2C_UNK(**)(void *))(*(u8 **) ((u8 *) temp_r0 + 0) + 4))(((u8 *) temp_r0 + 0));
        }
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    func_0204e410(arg0);
    return arg0;
}
