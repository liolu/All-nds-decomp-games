#include "m2c.h"

s32 func_02005bcc();
extern M2C_UNK data_020fd994;

void func_020857d4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        func_02005bcc(&data_020fd994, 0, arg2);
        return;
    } else if (arg1 == 7) {
        func_02005bcc(&data_020fd994, 1, arg2);
        return;
    } else if (arg1 == 8) {
        func_02005bcc(&data_020fd994, 3, arg2);
        return;
    } else {
        func_02005bcc(&data_020fd994, 6, arg2);
        return;
    }
}
