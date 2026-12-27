#include "m2c.h"

s32 func_02009d44(); /* extern */
M2C_UNK func_0207ce98(); /* extern */
extern M2C_UNK data_020ef70c;
extern M2C_UNK data_02103bac;

void func_0207ba1c(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_02103bac, u8 *, 1) != 0) {
        if (arg1 != 0) {
            M2C_FIELD(arg0, s32 *, 0xB4) = func_02009d44(&data_020ef70c, 0x22, 0, 0x40);
        }
        if (M2C_FIELD(&data_02103bac, s32 *, 4) != 2) {
            M2C_FIELD(&data_02103bac, s32 *, 4) = 2;
            func_0207ce98(M2C_FIELD(arg0, s32 *, 8), 0x2A, 2, 0);
        }
    }
    M2C_FIELD(&data_02103bac, s8 *, 0) = 1;
}
