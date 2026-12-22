/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
extern s16 data_020f0e3c;

void func_02011034(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020f0e3c = 1;
        return;
    }
    func_02005578();
}
