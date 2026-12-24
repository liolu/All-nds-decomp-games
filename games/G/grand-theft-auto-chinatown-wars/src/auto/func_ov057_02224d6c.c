/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_ov057_022245d8();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020aced0();
void func_020ad194();
void func_020ac9dc();
s32 func_ov057_022245e0();
void func_ov057_02224d6c(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r5;
    s32 var_r5_2;

    func_020af454(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x80) != 0) {
        var_r5 = 0;
        temp_r4 = arg0 + 0x30;
        do {
            if (func_020a74d8(func_ov057_022245d8(temp_r4, var_r5)) != 0) {
                if (func_020a6f30(func_ov057_022245d8(temp_r4, var_r5)) != 0) {
                    func_020aced0(func_ov057_022245d8(temp_r4, var_r5));
                    func_020ad194(func_ov057_022245d8(temp_r4, var_r5));
                    func_020ac9dc(func_ov057_022245d8(temp_r4, var_r5), 0x100000);
                }
                {
                    s32 *obj = (s32 *) func_ov057_022245d8(temp_r4, var_r5);
                    (**(M2C_UNK (***)()) obj)(obj);
                }
            }
            var_r5 += 1;
        } while (var_r5 < 6);
        var_r5_2 = 0;
        temp_r4_2 = arg0 + 0x60;
        do {
            if (func_020a74d8(func_ov057_022245e0(temp_r4_2, var_r5_2)) != 0) {
                {
                    s32 *obj = (s32 *) func_ov057_022245e0(temp_r4_2, var_r5_2);
                    (**(M2C_UNK (***)()) obj)(obj);
                }
            }
            var_r5_2 += 1;
        } while (var_r5_2 < 2);
        M2C_FIELD(arg0, u8 *, 0x80) = 0U;
    }
}
