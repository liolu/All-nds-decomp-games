/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cecb4();                            /* extern */
extern s16 data_0211e99c;

void func_020dde20(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_0211e99c = 1;
        return;
    }
    func_020cecb4();
}
