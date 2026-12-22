#include "m2c.h"

M2C_UNK func_02017a1c();                         /* extern */
extern void *data_020a83e4;

void func_02017a54(void) {
    s16 var_r4;

    var_r4 = 0;
    do {
        func_02017a1c(var_r4);
        var_r4 += 1;
    } while ((s32) var_r4 < 0x50);
    M2C_FIELD(data_020a83e4, s16 *, 0x1540) = 0;
}
