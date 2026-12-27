#include "m2c.h"

M2C_UNK func_02017484();                         /* extern */
extern u8 data_0216507c;

void func_02016384(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        if ((data_0216507c == 0) || (var_r5 < 0xA2)) {
            func_02017484(var_r5);
        }
        var_r5 += 1;
    } while (var_r5 < 0x100);
}
