#include "m2c.h"

s32 func_02005bb4();
extern M2C_UNK data_020fde94;

void func_02085c24(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        func_02005bb4(&data_020fde94, 0, arg2);
        return;
    } else if (arg1 == 7) {
        func_02005bb4(&data_020fde94, 1, arg2);
        return;
    } else if (arg1 == 8) {
        func_02005bb4(&data_020fde94, 3, arg2);
        return;
    } else {
        func_02005bb4(&data_020fde94, 6, arg2);
        return;
    }
}
