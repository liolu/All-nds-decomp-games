/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200afcc();            /* extern */
s32 func_0200b8f8();                                /* extern */
M2C_UNK func_0200bba0();                            /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_0211417c();                          /* extern */
extern M2C_UNK data_0205a698;
extern s8 data_0205a6b0;
extern s32 data_0205a7c8;

void func_ov001_020a6f2c(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    if (func_ov001_0211417c() == 0) {
        return;
    }
    data_0205a7c8                       = 1;
    data_0205a6b0                       = 3;
    M2C_FIELD(&data_0205a698, s32 *, 0) = 0x26;
    M2C_FIELD(&data_0205a698, s32 *, 4) = 0x2C;
    func_0200afcc(0, 0);
    func_0200bba0();
    func_ov001_02099840(2);
}
