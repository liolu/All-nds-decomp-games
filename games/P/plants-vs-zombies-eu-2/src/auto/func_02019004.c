/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020069f4();                            /* extern */
extern s16 data_02101dc0;

void func_02019004(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_02101dc0 = 1;
        return;
    }
    func_020069f4();
}
