#include "m2c.h"

M2C_UNK func_0200a300(); /* extern */
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02027698();             /* extern */
s32 func_02082270();              /* extern */
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_0210c074;

s32 func_ov011_021ffcbc(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AE);
    var_r4  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02027698(arg0 + 0xC, 0x3C);
            func_02026ed4(arg0 + 0xC, -1);
            func_0200a300(&data_020fe0a0, -1, 0xA, 8);
            M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
            break;
        case 1:
            if (func_02082270(&data_0210c074, 0) != 0) {
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}
