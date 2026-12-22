#include "m2c.h"

M2C_UNK func_020860a0();                    /* extern */
extern s32 data_020ec35c;

void func_02085bd0(s32 arg0, s32 arg1) {
    func_020860a0(data_020ec35c, (arg1 + 3) & ~3);
}
