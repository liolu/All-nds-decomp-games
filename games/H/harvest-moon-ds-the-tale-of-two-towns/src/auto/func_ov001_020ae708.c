/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
extern M2C_UNK data_ov001_0215c420;

void func_ov001_020ae708(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c420, M2C_UNK(**)(), 0x54)();
}
