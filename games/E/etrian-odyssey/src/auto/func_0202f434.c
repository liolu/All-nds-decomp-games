#include "m2c.h"

M2C_UNK func_0200754c(M2C_UNK, s32, M2C_UNK);       /* extern */
extern s32 data_020ef8d0;
extern M2C_UNK data_020ef8f4;

void func_0202f434(s32 arg0, M2C_UNK arg1) {
    if ((s32) ((data_020ef8d0 - 1) - arg0) < 0) {
        return;
    }
    func_0200754c(arg1, (arg0 * 0xCC) + (s32) &data_020ef8f4 + 0xA0, 0x20);
}
