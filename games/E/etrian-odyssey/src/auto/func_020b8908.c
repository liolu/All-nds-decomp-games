#include "m2c.h"

s32 func_0201dbc4(M2C_UNK);                         /* extern */
extern s32 data_020f2e9c;

s32 func_020b8908(void) {
    s32 var_ip;
    s32 var_lr;

    if (data_020f2e9c == 0) {
        data_020f2e9c = func_0201dbc4(0x240);
    }
    var_ip = 0;
    var_lr = 0;
    do {
        var_ip += 1;
        *(s8 *) (data_020f2e9c + var_lr)              = 0;
        M2C_FIELD((data_020f2e9c + var_lr), s8 *, 1)  = -1;
        M2C_FIELD((data_020f2e9c + var_lr), s32 *, 4) = -1;
        M2C_FIELD((data_020f2e9c + var_lr), s32 *, 8) = -1;
        var_lr += 0xC;
    } while (var_ip < 0x30);
    return 1;
}