/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020435bc();                             /* extern */
M2C_UNK func_02043628();                         /* extern */
extern M2C_UNK data_020c3948;

void func_02043634(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r4;
    s32 var_r5;
    u32 temp_r1;

    var_r4 = arg0;
    var_r5 = arg1;
    if (var_r4 == 1) {
        var_r1 = 0;
        if ((M2C_FIELD(&data_020c3948, void **, 0xC) != NULL) &&
            ((s32) M2C_FIELD(M2C_FIELD(&data_020c3948, void **, 0xC), s32 *, 0x24) > 0)) {
            var_r1 = 1;
        }
        if (var_r1 == 0) {
            var_r5 = var_r4;
        }
    } else if (var_r4 == 2) {
        var_r2 = 0;
        if ((M2C_FIELD(&data_020c3948, void **, 8) != NULL) &&
            ((s32) M2C_FIELD(M2C_FIELD(&data_020c3948, void **, 8), s32 *, 0x24) > 0)) {
            var_r2 = 1;
        }
        if (var_r2 != 0) {
            temp_r1 = var_r5 - 0x1A;
            switch (temp_r1) {
                case 0:
                case 1:
                case 2:
                case 3:
                    var_r4 = 0x15;
                    break;
                case 4:
                case 5:
                    var_r4 = 0x17;
                    break;
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                    var_r4 = 0x18;
                    break;
            }
        }
        if ((var_r4 == 2) && (M2C_FIELD(&data_020c3948, void **, 8) != NULL)) {
            var_r4 = M2C_FIELD(M2C_FIELD(&data_020c3948, void **, 8), s32 *, 0);
        }
        if (func_020435bc(var_r4) == 0) {
            var_r5 = var_r4;
        }
    }
    func_02043628(var_r5);
}
