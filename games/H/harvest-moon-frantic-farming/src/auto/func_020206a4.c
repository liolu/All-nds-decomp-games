#include "m2c.h"

M2C_UNK func_0202cfc0();                            /* extern */
extern s16 data_020fadcc;

void func_020206a4(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020fadcc = 1;
        return;
    }
    func_0202cfc0();
}
