/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202504c();                      /* extern */
extern void *data_020e03f8;

void func_02023ff0(void) {
    s32 var_r6;
    void *var_r5;

    var_r6 = 0;
    var_r5 = data_020e03f8;
    do {
        if ((M2C_FIELD(var_r5, s32 *, 4) != -1) && ((s32) M2C_FIELD(var_r5, s32 *, 0x10) <= 0) &&
            (M2C_FIELD(var_r5, s32 *, 0x34) != 4)) {
            func_0202504c(var_r5);
        }
        var_r6 += 1;
        var_r5 += 0xD0;
    } while (var_r6 < 0x20);
}
