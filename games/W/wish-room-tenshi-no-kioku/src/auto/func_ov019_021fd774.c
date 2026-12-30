#include "m2c.h"

M2C_UNK func_02026d00();             /* extern */
s32 func_020819a0();              /* extern */
extern M2C_UNK data_0210bc88;

s32 func_ov019_021fd774(void *arg0) {
    s16 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
    var_r4  = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            func_02026d00(arg0 + 0xC, 0x3C);
            break;
        case 1:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}
