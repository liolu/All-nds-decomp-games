/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020069f4();                            /* extern */
extern s16 data_020fe4fc;

void func_0200402c(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_020fe4fc = 1;
        return;
    }
    func_020069f4();
}
