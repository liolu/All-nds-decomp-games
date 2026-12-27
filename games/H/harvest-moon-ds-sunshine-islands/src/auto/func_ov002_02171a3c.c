#include "m2c.h"

u32 func_020358ec();                /* extern */
s32 func_02035948();                         /* extern */
M2C_UNK func_0204c31c();                 /* extern */
s32 func_0205ed0c();                    /* extern */
M2C_UNK func_ov002_02171b20();                /* extern */
M2C_UNK func_ov002_02171cd4();                /* extern */
M2C_UNK func_ov002_02171f18();                /* extern */
M2C_UNK func_ov002_02172558(); /* extern */
s32 func_ov002_02172ac0();                    /* extern */
extern M2C_UNK data_020b4918;

void func_ov002_02171a3c(void *arg0, s32 arg1) {
    M2C_UNK var_r4;
    s32 temp_r0;
    u32 temp_r0_2;

    func_0204c31c(arg0, *((M2C_UNK *) ((s8 *) &data_020b4918 + (M2C_FIELD(arg0, s32 *, 0x6C) * 4))));
    func_ov002_02171b20(arg0);
    func_ov002_02171cd4(arg0);
    if (arg1 == 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x68);
        var_r4  = 0;
        if ((temp_r0 != 0) && (func_0205ed0c(temp_r0, 1) != 0)) {
            if (func_02035948(0x32) != 0) {
                var_r4 = 2;
            } else {
                var_r4 = 6;
            }
        } else {
            temp_r0_2 = func_020358ec(0, 3);
            switch (temp_r0_2) {
                default:
                    break;
                case 0:
                    var_r4 = 0;
                    break;
                case 1:
                    var_r4 = 2;
                    break;
                case 2:
                    var_r4 = 4;
                    break;
                case 3:
                    var_r4 = 6;
                    break;
            }
        }
        func_ov002_02172558(arg0 + 0x70, func_ov002_02172ac0(arg0 + 0x70), var_r4, 0xF, 1);
    }
    func_ov002_02171f18(arg0);
}
