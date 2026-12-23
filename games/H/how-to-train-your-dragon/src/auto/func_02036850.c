/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02036ad8(); /* extern */
s32 func_02036d40();                          /* extern */
extern M2C_UNK data_020eaf34;
extern M2C_UNK func_02036460;

void func_02036850(s32 arg0, void *arg1) {
    func_02036ad8(arg0, arg1, func_02036d40(arg1), M2C_FIELD(arg1, s32 *, 4), &func_02036460, &data_020eaf34);
}
