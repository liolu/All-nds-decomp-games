/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02036ad8(); /* extern */
s32 func_02036d0c();                             /* extern */
s32 func_02036d54();                        /* extern */
extern M2C_UNK data_020eaf3c;
extern M2C_UNK func_02036500;

void func_02036880(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r6;

    temp_r6 = func_02036d54(arg1, arg2);
    func_02036ad8(arg0, arg1, temp_r6, func_02036d0c(arg1), &func_02036500, &data_020eaf3c);
}
