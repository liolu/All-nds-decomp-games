#include "m2c.h"

s32 func_02005ba4();
extern M2C_UNK data_020fddd4;

void func_020864f4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        func_02005ba4(&data_020fddd4, 0, arg2);
        return;
    } else if (arg1 == 7) {
        func_02005ba4(&data_020fddd4, 1, arg2);
        return;
    } else if (arg1 == 8) {
        func_02005ba4(&data_020fddd4, 3, arg2);
        return;
    } else {
        func_02005ba4(&data_020fddd4, 6, arg2);
        return;
    }
}
