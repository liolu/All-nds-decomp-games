#include "m2c.h"

void *func_020035cc();                      /* extern */
M2C_UNK func_02067cb4();        /* extern */
extern s32 data_020ec368;

void *func_020a4d24(void *arg0) {
    void *temp_r0;

    temp_r0 = func_020035cc(data_020ec368, M2C_FIELD(arg0, u16 *, 0x20) + 8);
    func_02067cb4(temp_r0, 0, M2C_FIELD(arg0, u16 *, 0x20) + 8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
    }
    return temp_r0;
}
