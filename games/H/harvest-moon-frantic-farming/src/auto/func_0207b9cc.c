#include "m2c.h"

M2C_UNK func_0207ce98(); /* extern */
extern M2C_UNK data_02103bac;

void func_0207b9cc(void *arg0) {
    M2C_FIELD(&data_02103bac, s8 *, 1) = 0;
    if (M2C_FIELD(&data_02103bac, u8 *, 0) == 0) {
        if (M2C_FIELD(&data_02103bac, s32 *, 4) == 0) {
            return;
        }
        M2C_FIELD(&data_02103bac, s32 *, 4) = 0;
        func_0207ce98(M2C_FIELD(arg0, s32 *, 8), 0x2A, 0, 0);
        return;
    }
    M2C_FIELD(&data_02103bac, u8 *, 0) = 1U;
}
