#include "m2c.h"

M2C_UNK func_0207ce98(); /* extern */
extern M2C_UNK data_02103bac;

void func_0207b954(void *arg0) {
    M2C_FIELD(&data_02103bac, s8 *, 1) = 1;
    if (M2C_FIELD(&data_02103bac, u8 *, 0) == 0) {
        if (M2C_FIELD(&data_02103bac, s32 *, 4) == 1) {
            return;
        }
        M2C_FIELD(&data_02103bac, s32 *, 4) = 1;
        func_0207ce98(M2C_FIELD(arg0, s32 *, 8), 0x2A, 1, 0);
        return;
    }
    if (M2C_FIELD(&data_02103bac, s32 *, 4) != 2) {
        M2C_FIELD(&data_02103bac, s32 *, 4) = 2;
        func_0207ce98(M2C_FIELD(arg0, s32 *, 8), 0x2A, 2, 0);
    }
    M2C_FIELD(&data_02103bac, u8 *, 0) = 1U;
}
