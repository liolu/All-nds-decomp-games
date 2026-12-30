#include "m2c.h"

s32 func_020b5f00();
extern M2C_UNK data_020f3ba4;
extern M2C_UNK data_020f3bb0;
extern M2C_UNK data_020f3bb8;
extern M2C_UNK data_020f3bc4;
extern M2C_UNK data_02101460;

M2C_UNK *func_02050154(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 == 0x63) {
        return &data_020f3ba4;
    } else if (arg1 == 0x64) {
        return &data_020f3bb0;
    } else if (arg1 == 0x65) {
        return &data_020f3bb8;
    } else if (arg1 == 0x62) {
        return &data_020f3bc4;
    } else {
        return (M2C_UNK *) func_020b5f00(&data_02101460, arg2, arg1, arg3);
    }
}
