#include "m2c.h"

M2C_UNK func_02007958();                            /* extern */
extern s16 data_02136c9c;

void func_020191e4(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_02136c9c = 1;
        return;
    }
    func_02007958();
}
