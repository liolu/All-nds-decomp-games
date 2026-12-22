#include "m2c.h"

M2C_UNK func_020860a0();                    /* extern */
extern s32 data_020ec360;

void func_020864a4(s32 arg0, s32 arg1) {
    func_020860a0(data_020ec360, (arg1 + 3) & ~3);
}
