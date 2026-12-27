/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02010f7c();                            /* extern */
s32 func_ov001_02131cfc();                          /* extern */
extern u16 data_0205a7b8;
extern M2C_UNK data_ov001_0215c488;

void func_ov001_020b0520(void) {
    if (data_0205a7b8 & 2) {
        func_02010f7c();
        M2C_FIELD(&data_ov001_0215c488, M2C_UNK(**)(), 0x48)();
        return;
    }
    if (func_ov001_02131cfc() == 0) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c488, M2C_UNK(**)(), 0x50)();
}
