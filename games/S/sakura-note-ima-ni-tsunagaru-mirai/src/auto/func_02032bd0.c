#include "m2c.h"

M2C_UNK func_0200b260(); /* extern */
extern M2C_UNK data_021b1d6c;

void func_02032bd0(s32 arg0, s8 arg1, s8 arg2, s8 arg3) {
    if (arg0 == 0) {
        M2C_FIELD(&data_021b1d6c, s8 *, 0x7C) = arg1;
        M2C_FIELD(&data_021b1d6c, s8 *, 0x7D) = arg2;
        M2C_FIELD(&data_021b1d6c, s8 *, 0x7E) = 0;
        M2C_FIELD(&data_021b1d6c, s8 *, 0x7F) = 0;
        M2C_FIELD(&data_021b1d6c, s8 *, 0x80) = arg3;
        func_0200b260(0x04000050, arg1, arg2, 0, 0, (s32) arg3);
        return;
    }
    M2C_FIELD(&data_021b1d6c, s8 *, 0x124) = arg1;
    M2C_FIELD(&data_021b1d6c, s8 *, 0x125) = arg2;
    M2C_FIELD(&data_021b1d6c, s8 *, 0x126) = 0;
    M2C_FIELD(&data_021b1d6c, s8 *, 0x127) = 0;
    M2C_FIELD(&data_021b1d6c, s8 *, 0x128) = arg3;
    func_0200b260(0x04001050, arg1, arg2, 0, 0, (s32) arg3);
}
