/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02061b10(); /* extern */

void func_02027c38(void *arg0, M2C_UNK arg1) {
    s32 temp_r3_2;
    s32 var_r0;
    s32 var_r2;
    void *temp_r3;

    temp_r3   = arg0 + ((M2C_FIELD(arg0, s32 *, 0x658) + M2C_FIELD(arg0, s32 *, 0x65C)) * 4);
    var_r2    = M2C_FIELD(temp_r3, s32 *, 0x67C);
    temp_r3_2 = M2C_FIELD(temp_r3, s32 *, 0x87C);
    var_r0    = 7;
    switch (temp_r3_2) {                            /* irregular */
        case 5:
            break;
        case 11:
            if (M2C_FIELD(arg0, s32 *, 0x660) == 0) {
                var_r0 = 8;
            } else {
                var_r0 = 9;
            }
            var_r2 -= 0x186;
            break;
        case 7:
            var_r0 = 0xA;
            break;
        default:
            var_r2 = 0;
            break;
    }
    func_02061b10(var_r0, arg1, var_r2, M2C_FIELD(arg0, s32 *, 0x64C), arg0 + 0x624);
}
