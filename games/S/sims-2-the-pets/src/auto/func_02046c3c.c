/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02046b9c();                    /* extern */
M2C_UNK func_020cef24();         /* extern */
extern M2C_UNK data_0213f860;

void func_02046c3c(s32 arg0) {
    s32 var_r6;
    s32 var_r7;

    var_r6 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r6 * 4)), s32 *, 0xB0) == -0x65) {
            func_02046b9c(arg0, M2C_FIELD((arg0 + (var_r6 * 0x10)), s32 *, 0x10));
        }
        var_r6 += 1;
    } while (var_r6 < 0xA);
    var_r7 = 0;
    do {
        func_020cef24(&data_0213f860, M2C_FIELD((arg0 + (var_r7 * 4)), s32 *, 0xD8), 0);
        var_r7 += 1;
    } while (var_r7 < 4);
}
