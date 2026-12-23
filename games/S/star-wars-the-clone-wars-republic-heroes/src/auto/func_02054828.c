/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02054ad8();          /* extern */
M2C_UNK func_02054bd8(); /* extern */
M2C_UNK func_02055088();               /* extern */
extern s32 data_020aaba4;

void func_02054828(void) {
    s32 var_r2;

    if (data_020aaba4 != -1) {
        func_02054bd8(data_020aaba4, 0x04000330, 0, 0x10, 0, 0);
        func_02054ad8(data_020aaba4, 0x04000360, 0, 0x60);
    } else {
        func_02055088(0, 0x04000330, 0x10);
        func_02055088(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
