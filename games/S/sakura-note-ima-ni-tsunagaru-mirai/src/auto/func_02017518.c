#include "m2c.h"

M2C_UNK func_0200ecf4();                            /* extern */
extern s16 data_020a88ac;

void func_02017518(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020a88ac = 1;
        return;
    }
    func_0200ecf4();
}
