#include "m2c.h"

M2C_UNK func_0200820c();                            /* extern */
extern s16 data_020ff0fc;

void func_02015640(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020ff0fc = 1;
        return;
    }
    func_0200820c();
}
