#include "m2c.h"

M2C_UNK func_02056020();
s32 func_02056308(M2C_UNK, M2C_UNK, M2C_UNK *, s32 *);
extern M2C_UNK func_02056060;

s32 func_02056374(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02056308(arg0, arg1, &func_02056060, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02056020();
    return sp0;
}
