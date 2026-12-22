#include "m2c.h"

M2C_UNK func_02012b04();                /* extern */
extern s16 data_0229f438;

void func_020124c8(void) {
    if ((s32) data_0229f438 > 0) {
        return;
    }
    data_0229f438 = 3;
    func_02012b04(0x3F05, 0x100);
}
