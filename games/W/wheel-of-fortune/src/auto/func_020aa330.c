/* compiler: dsi/1.1 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020abf90();     /* extern */
M2C_UNK func_020ac0b4(); /* extern */
M2C_UNK func_020ac5bc();               /* extern */
extern s32 data_020e4b10;

void func_020aa330(void) {
    s32 var_r2;

    if (data_020e4b10 != -1) {
        func_020ac0b4(data_020e4b10, 0x04000330, 0, 0x10, 0, 0, 1);
        func_020abf90(data_020e4b10, 0x04000360, 0, 0x60, 1);
    } else {
        func_020ac5bc(0, 0x04000330, 0x10);
        func_020ac5bc(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
