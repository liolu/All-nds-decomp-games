#include "m2c.h"

M2C_UNK func_020265b8();             /* extern */
M2C_UNK func_02026cbc();             /* extern */
M2C_UNK func_02026d00();             /* extern */
s32 func_020819a0();              /* extern */
extern M2C_UNK data_0210bc88;

s32 func_ov022_021fdef8(void *arg0) {
    s16 temp_r0;
    s16 temp_r1;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AA);
    var_r4  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            func_02026d00(arg0 + 0xC, 0x3C);
            func_020265b8(arg0 + 0xC, -1);
            break;
        case 1:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AC);
                if (temp_r1 == -1) {
                    var_r4 = 2;
                } else {
                    M2C_FIELD(arg0, s16 *, 0x2A8) = temp_r1;
                    M2C_FIELD(arg0, s16 *, 0x2AC) = -1;
                    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
                    func_02026cbc(arg0 + 0xC, 0x3C);
                }
            }
            break;
    }
    return var_r4;
}
