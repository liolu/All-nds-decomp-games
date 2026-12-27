/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02029964();                            /* extern */
extern s16 data_0205ff40;

void func_02026b94(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_0205ff40 = 1;
        return;
    }
    func_02029964();
}
