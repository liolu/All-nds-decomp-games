/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718();   /* extern */
s32 func_0200b8f8();                                /* extern */
s32 func_02010008();                                /* extern */
M2C_UNK func_02010f7c();                            /* extern */
s32 func_ov001_020998bc();                          /* extern */
s32 func_ov001_0210341c();                          /* extern */
s32 func_ov001_02137338();                          /* extern */
s32 func_ov003_0228ca18();                          /* extern */
extern u16 data_0205a7b8;
extern M2C_UNK data_ov001_0215c2dc;

void func_ov001_020a9f2c(void) {
    s32 temp_r4;

    if (func_ov001_0210341c() != 0) {
        temp_r4 = func_ov001_020998bc();
        func_01ffa718(temp_r4, (u8) (func_ov003_0228ca18() + 0x11), 0xE8, 0xB0);
        if (data_0205a7b8 & 2) {
            func_02010f7c();
            M2C_FIELD(&data_ov001_0215c2dc, M2C_UNK(**)(), 0x30)();
            return;
        }
        if (func_02010008() != 0xB) {
            return;
        }
        M2C_FIELD(&data_ov001_0215c2dc, M2C_UNK(**)(), 0x40)();
        return;
    }
    if (func_0200b8f8() == 0) {
        return;
    }
    if (func_ov001_02137338() == 0) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c2dc, M2C_UNK(**)(), 0x40)();
}
