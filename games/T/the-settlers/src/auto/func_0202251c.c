#include "m2c.h"

M2C_UNK func_0201d280();                    /* extern */
extern s32 data_02099258;

void func_0202251c(s32 arg0) {
    u16 var_r5;

    var_r5 = 0;
    do {
        func_0201d280(data_02099258, M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x3C));
        var_r5 += 1;
    } while ((u32) var_r5 < 3U);
}
