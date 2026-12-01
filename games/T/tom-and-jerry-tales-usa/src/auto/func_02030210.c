#include "m2c.h"

M2C_UNK func_02030734();
M2C_UNK func_020308a4();
M2C_UNK func_02051a20();
extern M2C_UNK data_0206cee8;
extern M2C_UNK data_02088430;

void func_02030210(s32 arg0, s16 arg1) {
    switch (arg0) {
        case 0:
            func_020308a4(0, 1);
            M2C_FIELD(&data_0206cee8, s16 *, 4) = 1;
            break;
        case 1:
            func_020308a4(1);
            M2C_FIELD(&data_0206cee8, s16 *, 4) = arg1;
            break;
        case 2:
            func_020308a4(0, 1);
            M2C_FIELD(&data_0206cee8, s16 *, 4) = 0;
            func_02030734();
            break;
        default:
            func_02051a20();
            break;
    }
    M2C_FIELD(&data_02088430, s32 *, 0x24) = 0;
    M2C_FIELD(&data_02088430, s32 *, 0x1C) = 0;
}
