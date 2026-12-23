/* compiler: dsi/1.1 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0210ce34();     /* extern */
M2C_UNK func_0210cf58(); /* extern */
M2C_UNK func_0210d460();               /* extern */
extern s32 data_0213c290;

void func_0210b1f4(void) {
    s32 var_r2;

    if (data_0213c290 != -1) {
        func_0210cf58(data_0213c290, 0x04000330, 0, 0x10, 0, 0, 1);
        func_0210ce34(data_0213c290, 0x04000360, 0, 0x60, 1);
    } else {
        func_0210d460(0, 0x04000330, 0x10);
        func_0210d460(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
