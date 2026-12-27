/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02029964();                            /* extern */
extern s16 data_0205f4d0;

void func_02019034(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_0205f4d0 = 1;
        return;
    }
    func_02029964();
}
