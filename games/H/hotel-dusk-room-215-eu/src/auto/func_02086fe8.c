#include "m2c.h"

s32 func_02005c60();
extern M2C_UNK data_02100e74;

void func_02086fe8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        func_02005c60(&data_02100e74, 0, arg2);
        return;
    } else if (arg1 == 7) {
        func_02005c60(&data_02100e74, 1, arg2);
        return;
    } else if (arg1 == 8) {
        func_02005c60(&data_02100e74, 3, arg2);
        return;
    } else {
        func_02005c60(&data_02100e74, 6, arg2);
        return;
    }
}
