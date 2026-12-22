#include "m2c.h"

M2C_UNK func_02009004();                /* extern */
extern s32 data_02060df8;

void func_02020058(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02009004(arg0, 0);
    data_02060df8 &= ~arg0;
}
