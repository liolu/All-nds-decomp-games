#include "m2c.h"

M2C_UNK func_020c479c();                         /* extern */
s32 func_020c47cc();                         /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
s32 func_02131554();           /* extern */
extern s32 data_0227e368;

s32 func_020ec698(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020c47cc(1);
    temp_r0 = func_02131554(data_0227e368, arg0, arg1);
    if (temp_r0 == 0) {
        func_020c6ee4();
    }
    func_020c479c(temp_r5);
    return temp_r0;
}
