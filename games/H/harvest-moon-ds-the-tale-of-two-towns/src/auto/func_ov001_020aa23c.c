/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
s32 func_0200bc74();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
s32 func_ov001_02101870();                          /* extern */
extern M2C_UNK data_0205a698;

void func_ov001_020aa23c(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    func_ov001_02099840(0x11);
    if (func_ov001_02101870() == 0x76) {
        func_ov001_02101860(0x77);
        M2C_FIELD(&data_0205a698, s32 *, 4) = 0x19;
        return;
    }
    if (func_ov001_02101870() == 0x6F) {
        return;
    }
    if (func_0200bc74() == 0) {
        M2C_FIELD(&data_0205a698, s32 *, 4) = 0x11;
        return;
    }
    if (func_0200bc74() == 1) {
        func_ov001_02101860(0xE);
        M2C_FIELD(&data_0205a698, s32 *, 4) = 0x12;
        return;
    }
    if (func_0200bc74() == 2) {
        M2C_FIELD(&data_0205a698, s32 *, 4) = 0xE;
        return;
    }
    if (func_0200bc74() == 3) {
        M2C_FIELD(&data_0205a698, s32 *, 4) = 0x17;
        return;
    }
    M2C_FIELD(&data_0205a698, s32 *, 4) = 0xE;
}
