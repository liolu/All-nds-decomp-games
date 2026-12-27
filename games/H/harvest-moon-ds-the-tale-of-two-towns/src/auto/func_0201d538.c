/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_02025724(); /* extern */
M2C_UNK func_020258f4(); /* extern */
M2C_UNK func_02025cf8();       /* extern */
extern s32 data_0203b684;

void func_0201d538(void) {
    s32 var_r2;

    if (data_0203b684 != -1) {
        func_020258f4(data_0203b684, 0x04000330, 0, 0x10, 0, 0, 1);
        func_02025724(data_0203b684, 0x04000360, 0, 0x60, 1);
    } else {
        func_02025cf8(0, 0x04000330, 0x10);
        func_02025cf8(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
