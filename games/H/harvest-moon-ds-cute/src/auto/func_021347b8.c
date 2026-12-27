#include "m2c.h"

M2C_UNK func_0212d4a8();                            /* extern */
extern s16 data_022d31ac;

void func_021347b8(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_022d31ac = 1;
        return;
    }
    func_0212d4a8();
}
