#include "m2c.h"

M2C_UNK func_02018088();                            /* extern */
extern s16 data_020d294c;

void func_0201eb4c(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020d294c = 1;
        return;
    }
    func_02018088();
}
