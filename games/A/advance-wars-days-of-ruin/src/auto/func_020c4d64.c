#include "m2c.h"

void *func_01ffa3dc();            /* extern */
void *func_01ffa42c();                /* extern */
s32 func_020c4b60();                                /* extern */
extern M2C_UNK data_0212a53c;
extern M2C_UNK data_0212a65c;

void func_020c4d64(s32 arg0, s32 arg1) {
    s32 var_r5;
    void *temp_r0;
    void *temp_r0_2;

    var_r5 = arg0;
    if (var_r5 == 0) {
        var_r5 = func_020c4b60();
    }
    if (arg1 != 0) {
        temp_r0 = func_01ffa42c(&data_0212a65c, arg1);
        if (temp_r0 == NULL) {
            return;
        }
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0212a53c;
        M2C_FIELD(temp_r0, s32 *, 0x34)   = var_r5;
        return;
    }
    temp_r0_2 = func_01ffa3dc(&data_0212a65c, 3);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_0212a53c;
        M2C_FIELD(temp_r0_2, s32 *, 0x34)   = var_r5;
    }
}
