#include "m2c.h"

extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108f50;

void func_02081fd4(s8 arg0, s8 arg1, s8 arg2, s8 arg3, s16 arg4, s16 arg5, u8 arg6) {
    if (arg0 != 0xFF) {
        M2C_FIELD(&data_02108c50, s8 *, 0x18) = arg0;
    }
    if (arg1 != 0xFF) {
        M2C_FIELD(&data_02108c50, s8 *, 0x19) = arg1;
    }
    if (arg2 != -1) {
        M2C_FIELD(&data_02108c50, s8 *, 0x301) = arg2;
    }
    if (arg3 != -1) {
        M2C_FIELD(&data_02108c50, s8 *, 0x302) = arg3;
    }
    if (arg4 != -1) {
        M2C_FIELD(&data_02108f50, s16 *, 4) = arg4;
    }
    if (arg5 != -1) {
        M2C_FIELD(&data_02108f50, s16 *, 6) = arg5;
    }
    if (arg6 != 0xFF) {
        M2C_FIELD(&data_02108c50, u8 *, 0x308) = arg6;
    }
    M2C_FIELD(&data_02108c50, s16 *, 0x14) = (s16) M2C_FIELD(&data_02108f50, s16 *, 4);
    M2C_FIELD(&data_02108c50, s16 *, 0x16) = (s16) M2C_FIELD(&data_02108f50, s16 *, 6);
}
