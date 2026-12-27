/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
M2C_UNK func_0200bc64();                     /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_0210341c();                          /* extern */
extern M2C_UNK data_0205a698;

void func_ov001_020a9668(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    func_ov001_02099840(4);
    if (func_ov001_0210341c() != 0) {
        M2C_FIELD(&data_0205a698, s32 *, 4) = 0x17;
        return;
    }
    func_0200bc64(0);
    M2C_FIELD(&data_0205a698, s32 *, 4) = 0xE;
}
