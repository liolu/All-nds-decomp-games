/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022109ac();
s32 func_ov001_0220ca64();
void func_ov001_0220cacc();
extern M2C_UNK data_ov001_0221d8cc;

void func_ov001_0220c97c(u32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r4;
    s32 var_r5;

    temp_r0 = func_ov001_022109ac();
    switch (arg0) {
        case 0:
        case 1:
            var_r4 = 0;
            var_r5 = 0;
            if (func_ov001_0220ca64(0) == 0) {
                var_r5 = 2;
            }
            break;
        case 2:
            var_r1 = 0;
            var_r5 = 0;
            if (M2C_FIELD(temp_r0, u8 *, 0xF5) != 0) {
                var_r4 = 1;
                var_r0 = 4;
            } else {
                var_r4 = 2;
                var_r0 = 3;
            }
            if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 4) != 0) {
                var_r5 = 1;
            }
            if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 5) != 0) {
                var_r1 = 1;
            }
            func_ov001_0220cacc(var_r0, var_r1, arg1);
            break;
        case 3:
        case 4:
        case 5:
            var_r4 = 0;
            if (M2C_FIELD(temp_r0, u8 *, 0xF5) != 0) {
                var_r5 = 2;
            } else {
                var_r5 = 0;
            }
            break;
        case 6:
            var_r1_2 = 0;
            var_r5   = 0;
            if (M2C_FIELD(temp_r0, u8 *, 0xF6) != 0) {
                var_r4   = 1;
                var_r0_2 = 4;
            } else {
                if (M2C_FIELD(temp_r0, u8 *, 0xF5) == 0) {
                    var_r5 = 2;
                }
                var_r4   = 2;
                var_r0_2 = 3;
            }
            if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 6) != 0) {
                var_r5 = 1;
            }
            if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 7) != 0) {
                var_r1_2 = 1;
            }
            func_ov001_0220cacc(var_r0_2, var_r1_2, arg1);
            break;
        case 7:
        case 8:
            var_r4 = 0;
            if (M2C_FIELD(temp_r0, u8 *, 0xF6) != 0) {
                var_r5 = 2;
            } else {
                var_r5 = 0;
            }
            break;
        default:
            var_r4 = 0;
            var_r5 = 2;
            break;
    }
    func_ov001_0220cacc(var_r4, var_r5, arg1);
}
