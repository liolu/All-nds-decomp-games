/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02014680();                            /* extern */
extern s16 data_021362f0;

void func_02012944(s32 arg0, s32 arg1) {
    if (((u32) ((0x7F00 & arg1) << 8) >> 0x10) == 0x10) {
        data_021362f0 = 1;
        return;
    }
    func_02014680();
}
