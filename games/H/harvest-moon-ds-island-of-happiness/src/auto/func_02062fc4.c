#include "m2c.h"

s32 func_02062954();                             /* extern */
M2C_UNK func_02063500();            /* extern */
extern s32 data_0211520c;

void func_02062fc4(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02062954(data_0211520c) == 0) {
        return;
    }
    func_02063500(arg0, arg1);
}
