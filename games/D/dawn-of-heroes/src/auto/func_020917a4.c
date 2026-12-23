/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020927ec();          /* extern */
M2C_UNK func_020928ec(); /* extern */
M2C_UNK func_02092c30();               /* extern */
extern s32 data_020a7698;

void func_020917a4(void) {
    s32 var_r2;

    if (data_020a7698 != -1) {
        func_020928ec(data_020a7698, 0x04000330, 0, 0x10, 0, 0);
        func_020927ec(data_020a7698, 0x04000360, 0, 0x60);
    } else {
        func_02092c30(0, 0x04000330, 0x10);
        func_02092c30(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
