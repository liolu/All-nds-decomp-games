/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02031668();
s32 func_02031660();
s32 func_020356d4();
s32 func_020359d8();
void func_0203587c();
M2C_UNK func_0202ce80();          /* extern */
extern M2C_UNK data_02098838;
extern M2C_UNK data_020b3868;

s32 func_020338e8(s32 arg0) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r4;
    u32 temp_r1;

    var_r4  = 1;
    temp_r6 = func_02031668(M2C_FIELD(arg0, s32 *, 0x24));
    temp_r0 = func_02031660(M2C_FIELD(arg0, s32 *, 0x24));
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x38) + 1;
    switch (temp_r1) {
        default:
            break;
        case 2:
            if (func_020356d4(temp_r0) == 0) {
                M2C_FIELD(arg0, s32 *, 0x14) = -1;
                var_r4                       = 4;
                func_0202ce80(0, &data_02098838);
            } else if (func_020359d8(temp_r6, &data_020b3868) == 0) {
                func_0203587c(temp_r6, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x30),
                              M2C_FIELD(arg0, s32 *, 0x2C), &sp4);
                M2C_FIELD(arg0, s32 *, 0x38) = 2;
            }
            break;
        case 3:
            if (func_020359d8(temp_r6, &data_020b3868) == 0) {
                M2C_FIELD(arg0, s32 *, 0x38) = 3;
                var_r4                       = 2;
            } else if (func_020359d8(temp_r6, &data_020b3868) == -1) {
                M2C_FIELD(arg0, s32 *, 0x38) = -1;
                var_r4                       = 4;
            }
            break;
        case 4:
            var_r4 = 2;
            break;
        case 0:
            M2C_FIELD(arg0, s32 *, 0x14) = -1;
            var_r4                       = 4;
            break;
    }
    return var_r4;
}
