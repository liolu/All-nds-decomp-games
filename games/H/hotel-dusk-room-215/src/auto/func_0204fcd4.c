#include "m2c.h"

s32 func_020b5bac();
extern M2C_UNK data_020f3e8c;
extern M2C_UNK data_020f3e98;
extern M2C_UNK data_020f3ea0;
extern M2C_UNK data_020f3eac;
extern M2C_UNK data_02100f60;

M2C_UNK *func_0204fcd4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 == 0x63) {
        return &data_020f3e8c;
    } else if (arg1 == 0x64) {
        return &data_020f3e98;
    } else if (arg1 == 0x65) {
        return &data_020f3ea0;
    } else if (arg1 == 0x62) {
        return &data_020f3eac;
    } else {
        return (M2C_UNK *) func_020b5bac(&data_02100f60, arg2, arg1, arg3);
    }
}
