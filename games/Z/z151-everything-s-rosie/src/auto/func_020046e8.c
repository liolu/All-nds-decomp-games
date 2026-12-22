/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007100();                            /* extern */
extern s16 data_0207689c;

void func_020046e8(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_0207689c = 1;
        return;
    }
    func_02007100();
}
