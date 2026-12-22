/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_02007254(); /* extern */
M2C_UNK func_02007424(); /* extern */
M2C_UNK func_02007828();       /* extern */
extern s32 data_0206fda4;

void func_02001f98(void) {
    s32 var_r2;

    if (data_0206fda4 != -1) {
        func_02007424(data_0206fda4, 0x04000330, 0, 0x10, 0, 0, 1);
        func_02007254(data_0206fda4, 0x04000360, 0, 0x60, 1);
    } else {
        func_02007828(0, 0x04000330, 0x10);
        func_02007828(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
