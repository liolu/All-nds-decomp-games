#include "m2c.h"

M2C_UNK func_0203eb0c();                /* extern */
M2C_UNK func_02045814();                            /* extern */
extern M2C_UNK data_02107b24;

void func_02084a1c(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(&data_02107b24, s32 *, 0xA8) != 0) {
        func_02045814();
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        return;
    }
    func_0203eb0c(temp_r0, 0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
