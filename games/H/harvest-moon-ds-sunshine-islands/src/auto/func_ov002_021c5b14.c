#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02030550();                            /* extern */
s32 func_ov002_021b8ab0();         /* extern */
s32 func_ov002_021b9950();         /* extern */
s32 func_ov002_021bae2c();         /* extern */
s32 func_ov002_021bfa18();         /* extern */
s32 func_ov002_021c3618();         /* extern */
extern M2C_UNK data_ov002_021dc0c0;

void *func_ov002_021c5b14(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    u32 temp_r0;

    func_02030550();
    temp_r0                        = arg2 - 0x19;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dc0c0;
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
            var_r0 = func_02029168(0x58);
            if (var_r0 != 0) {
                var_r0 = func_ov002_021b8ab0(var_r0, arg1, arg2);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
            break;
        case 2:
        case 3:
            var_r0_2 = func_02029168(0x58);
            if (var_r0_2 != 0) {
                var_r0_2 = func_ov002_021b9950(var_r0_2, arg1, arg2);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = var_r0_2;
            break;
        case 4:
            var_r0_3 = func_02029168(0x6C);
            if (var_r0_3 != 0) {
                var_r0_3 = func_ov002_021bae2c(var_r0_3, arg1, arg2);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = var_r0_3;
            break;
        case 5:
            var_r0_4 = func_02029168(0x70);
            if (var_r0_4 != 0) {
                var_r0_4 = func_ov002_021c3618(var_r0_4, arg1, arg2);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = var_r0_4;
            break;
        case 6:
            var_r0_5 = func_02029168(0x78);
            if (var_r0_5 != 0) {
                var_r0_5 = func_ov002_021bfa18(var_r0_5, arg1, arg2);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = var_r0_5;
            break;
    }
    return arg0;
}
