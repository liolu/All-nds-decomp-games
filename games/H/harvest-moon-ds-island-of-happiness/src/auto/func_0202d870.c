#include "m2c.h"

M2C_UNK func_0201c488();                            /* extern */
extern s16 data_020f253c;

void func_0202d870(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020f253c = 1;
        return;
    }
    func_0201c488();
}
