/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201d280();                    /* extern */
extern s32 data_02099258;

void func_02020a30(s32 arg0) {
    s16 var_r5;

    var_r5 = 0;
    do {
        func_0201d280(data_02099258, M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x18));
        var_r5 += 1;
    } while ((s32) var_r5 < 3);
}
