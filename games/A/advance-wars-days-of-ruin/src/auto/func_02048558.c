#include "m2c.h"

void *func_02037794();                           /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fcbec;
extern M2C_UNK data_020fcc98;
extern M2C_UNK data_020fcca4;
extern M2C_UNK data_020fccb0;
extern M2C_UNK data_020fccb8;

void *func_02048558(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r6;
    void *temp_r0;
    void *temp_r0_2;

    var_r6  = arg1;
    temp_r0 = func_02037794(0x18);
    if (temp_r0 == NULL) {
        func_020640a8(&data_020fccb0, &data_020fcca4, &data_020fcbec, 0x52);
    }
    if (arg0 == 0) {
        func_020640a8(&data_020fccb8, &data_020fcca4, &data_020fcbec, 0x53);
    }
    if (var_r6 == 0) {
        var_r6 = 8;
    }
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, s32 *, 4)    = var_r6;
    M2C_FIELD(temp_r0, s32 *, 8)    = arg0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = var_r6;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg2;
    temp_r1                         = M2C_FIELD(temp_r0, s32 *, 4);
    if (temp_r1 != 0) {
        temp_r0_2                         = func_02037794(temp_r1 * M2C_FIELD(temp_r0, s32 *, 8));
        M2C_FIELD(temp_r0, void **, 0x14) = temp_r0_2;
        if (temp_r0_2 == NULL) {
            func_020640a8(&data_020fcc98, &data_020fcca4, &data_020fcbec, 0x5E);
        }
    } else {
        M2C_FIELD(temp_r0, void **, 0x14) = NULL;
    }
    return temp_r0;
}
