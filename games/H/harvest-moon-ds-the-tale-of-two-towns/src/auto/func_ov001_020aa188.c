/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
s32 func_0200bc74();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_020df08c();                      /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
s32 func_ov001_02101870();                          /* extern */
M2C_UNK func_ov001_0210343c();                      /* extern */
M2C_UNK func_ov001_02127f6c();               /* extern */
extern M2C_UNK data_0205a698;

void func_ov001_020aa188(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    func_ov001_02099840(0x11);
    if ((func_0200bc74() == 2) || (func_0200bc74() == 3)) {
        func_ov001_0210343c();
        func_ov001_020df08c();
        func_ov001_02127f6c(5);
        M2C_FIELD(&data_0205a698, s32 *, 4) = 4;
        return;
    }
    if (func_ov001_02101870() == 0x71) {
        func_ov001_02101860(0xB);
        M2C_FIELD(&data_0205a698, s32 *, 4) = 0x29;
        return;
    }
    if (func_ov001_02101870() == 0x72) {
        func_ov001_02101860(0xF);
        M2C_FIELD(&data_0205a698, s32 *, 4) = 0x29;
        return;
    }
    if (func_ov001_02101870() != 0x6F) {
        M2C_FIELD(&data_0205a698, s32 *, 4) = 0xE;
    }
}
