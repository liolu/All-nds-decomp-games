/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c94bc();               /* extern */
s32 func_020ca028();                                /* extern */
extern s32 data_0211568c;

void func_020c9488(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020ca028() != 0) {
        M2C_FIELD((data_0211568c + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_020c94bc(arg0, arg1, arg2);
}
