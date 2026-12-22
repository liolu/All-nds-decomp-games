#include "m2c.h"

void *func_01ffa444();            /* extern */
s32 func_02084fc0();                       /* extern */
extern M2C_UNK data_021020f4;
extern M2C_UNK data_021021b0;
extern M2C_UNK func_0208552c;

void func_0208559c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_01ffa444(&data_021020f4, arg2);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_021021b0;
    M2C_FIELD(temp_r0, s32 *, 0x34)   = func_02084fc0(&func_0208552c);
    M2C_FIELD(temp_r0, s8 *, 0x38)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3C)   = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x40)   = arg1;
}
