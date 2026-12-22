/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

M2C_UNK func_020cef24();         /* extern */
extern M2C_UNK data_0213f860;

void func_02030b8c(void *arg0) {
    s32 var_r4;

    var_r4                       = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~2);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x40) <= 0) {
        return;
    }
    do {
        func_020cef24(&data_0213f860, M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x30), 0);
        var_r4 += 1;
    } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x40));
}
