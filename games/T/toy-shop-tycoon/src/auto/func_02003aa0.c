/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02006eec();  /* extern */
M2C_UNK func_02007048(); /* extern */
M2C_UNK func_020076a4();       /* extern */
extern s32 data_0207b3c4;

void func_02003aa0(void) {
    s32 var_r2;

    if (data_0207b3c4 != -1) {
        func_02007048(data_0207b3c4, 0x04000330, 0, 0x10, 0, 0);
        func_02006eec(data_0207b3c4, 0x04000360, 0, 0x60);
    } else {
        func_020076a4(0, 0x04000330, 0x10);
        func_020076a4(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
