/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003208();
s32 func_020fb284();
M2C_UNK func_020fb2fc();
extern M2C_UNK data_021715c8;
s32 func_020fb430(s32 arg0) {
    s32 new_var;
    s32 sp8;
    func_02003208(&data_021715c8, 4, &sp8, 4, 1, 0);
    new_var = func_020fb284(arg0);
    if (new_var == sp8) {
        return 1;
    }
    func_020fb2fc(arg0);
    return 0;
}
