/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02130c5c();                             /* extern */
M2C_UNK func_021313f0();                 /* extern */
M2C_UNK func_021321fc();                      /* extern */
M2C_UNK func_02145b3c();                  /* extern */

void func_0213133c(void *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 var_r1;

    func_02145b3c(arg0 + 0x154);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x150);
    if ((temp_r0 != 0x24A738) && (*arg1 == 0x49646C65) && (M2C_FIELD(arg0, s32 *, 0x1E0) == 0)) {
        if (temp_r0 == 0x1C0FF202) {
            var_r1 = 0x1162;
        } else {
            var_r1 = 0x1168;
        }
        func_021313f0(arg0, var_r1);
        M2C_FIELD(arg0, s8 *, 0x208) = 1;
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1E4);
    if (temp_r0_2 != 0) {
        func_02145b3c(temp_r0_2, arg1);
    }
    temp_r1 = *arg1;
    switch (temp_r1) {                              /* irregular */
        case 0x49646C65:
            if ((M2C_FIELD(arg0, s32 *, 0x1E0) != 0) &&
                ((temp_r0_3 = func_02130c5c(M2C_FIELD(arg0, s32 *, 0x1DC)), (temp_r0_3 == 0x5461624D)) ||
                 (temp_r0_3 == 0x54616232))) {
                func_021321fc(arg0);
                return;
            }
            return;
        case 0x45786974:
            M2C_FIELD(arg0, s8 *, 0x208) = 1;
            break;
    }
}
