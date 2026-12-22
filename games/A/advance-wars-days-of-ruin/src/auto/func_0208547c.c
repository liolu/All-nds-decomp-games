#include "m2c.h"

void *func_01ffa444();            /* extern */
extern M2C_UNK data_021020bc;
extern M2C_UNK data_02102188;

void func_0208547c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_01ffa444(&data_021020bc, arg2);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02102188;
    M2C_FIELD(temp_r0, s32 *, 0x34)   = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x38)   = arg1;
}
