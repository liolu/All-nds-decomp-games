/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_021373ac();                          /* extern */
extern u8 data_0205a7ad;
extern M2C_UNK data_ov001_0215c420;

void func_ov001_020ae6ac(void) {
    if (data_0205a7ad == 1) {
        return;
    }
    if (func_ov001_021373ac() != 1) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c420, M2C_UNK(**)(), 0x48)();
}
