/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
M2C_UNK func_ov001_021143f8();               /* extern */
M2C_UNK func_ov001_0214e4e4();                      /* extern */
extern M2C_UNK data_0205a698;
extern u8 data_0205a6b0;
extern M2C_UNK data_ov001_02259c24;

void func_ov001_0214e3a4(void) {
    if (func_0200b8f8() != 0) {
        func_ov001_02099840(2);
        func_ov001_021143f8(0);
        if (M2C_FIELD(&data_ov001_02259c24, s32 *, 0x10) == 0) {
            if ((data_0205a6b0 == 0x15) || ((u32) (u8) (data_0205a6b0 + 0xD7) <= 1U)) {
                M2C_FIELD(&data_0205a698, s32 *, 4) = 5;
                return;
            }
            if (data_0205a6b0 != 0x31) {
                M2C_FIELD(&data_0205a698, s32 *, 4) = 5;
                return;
            }
            M2C_FIELD(&data_0205a698, s32 *, 4) = 5;
            func_ov001_02101860(0x55);
            return;
        }
        M2C_FIELD(&data_0205a698, s32 *, 4) = 5;
        func_ov001_02101860(0x55);
        return;
    }
    func_ov001_021143f8(0);
    if ((M2C_FIELD(&data_ov001_02259c24, s32 *, 0x10) != 0) &&
        ((u32) (M2C_FIELD(&data_ov001_02259c24, s32 *, 0x10) - 2) > 1U)) {
        return;
    }
    func_ov001_0214e4e4();
}
