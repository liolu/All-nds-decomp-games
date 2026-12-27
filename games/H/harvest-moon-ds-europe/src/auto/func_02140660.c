#include "m2c.h"

M2C_UNK func_021399f8();                            /* extern */
extern s16 data_022c1a2c;

void func_02140660(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_022c1a2c = 1;
        return;
    }
    func_021399f8();
}
