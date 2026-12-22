/* compiler: 1.2/b56 -O2,p */
#include "m2c.h"

M2C_UNK func_0209df00(); /* extern */
M2C_UNK func_0209e15c();  /* extern */
M2C_UNK func_0209e570();       /* extern */
extern s32 data_020f5a9c;

void func_02098a10(void) {
    s32 var_r2;

    if (data_020f5a9c != -1) {
        func_0209df00(data_020f5a9c, 0x04000330, 0, 0x10, 0, 0);
        func_0209e15c(data_020f5a9c, 0x04000360, 0, 0x60);
    } else {
        func_0209e570(0, 0x04000330, 0x10);
        func_0209e570(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
