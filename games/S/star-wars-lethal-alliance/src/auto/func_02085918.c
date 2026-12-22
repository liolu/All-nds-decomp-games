#include "m2c.h"

M2C_UNK func_020860a0();                    /* extern */
extern s32 data_020ec364;

void func_02085918(s32 arg0, s32 arg1) {
    func_020860a0(data_020ec364, (arg1 + 3) & ~3);
}
