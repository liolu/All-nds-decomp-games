/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020f0be8(); /* extern */
M2C_UNK func_ov001_020f0c40();               /* extern */
s32 func_ov001_02135fb0();                          /* extern */
s32 func_ov003_0228ca18();                          /* extern */
extern u8 data_0205a7ad;

void func_ov001_02103574(void) {
    if (data_0205a7ad == 2) {
        func_ov001_020f0c40(0x1F);
        func_ov001_020f0be8((u8) (func_ov001_02135fb0() + 0x80), 0xE8, 0x10, 0x3FC);
    }
    if (data_0205a7ad != 1) {
        return;
    }
    func_ov001_020f0c40(0x1F);
    func_ov001_020f0be8((u8) (func_ov003_0228ca18() + 0x84), 0xE8, 0x10, 0x3FC);
}
