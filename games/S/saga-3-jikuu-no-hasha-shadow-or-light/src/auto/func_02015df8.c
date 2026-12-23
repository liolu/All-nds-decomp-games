/* compiler: dsi/1.1 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02014754();     /* extern */
M2C_UNK func_02014878(); /* extern */
M2C_UNK func_02014cd4();               /* extern */
extern s32 data_0210e9bc;

void func_02015df8(void) {
    s32 var_r2;

    if (data_0210e9bc != -1) {
        func_02014878(data_0210e9bc, 0x04000330, 0, 0x10, 0, 0, 1);
        func_02014754(data_0210e9bc, 0x04000360, 0, 0x60, 1);
    } else {
        func_02014cd4(0, 0x04000330, 0x10);
        func_02014cd4(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
