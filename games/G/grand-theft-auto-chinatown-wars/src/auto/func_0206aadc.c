/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020619f0();              /* extern */
M2C_UNK func_0206ac04();                         /* extern */
s32 func_020b2d18();                       /* extern */
M2C_UNK func_020b2e54();              /* extern */
void *func_020b2ec8();                /* extern */
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021ebff0;

void func_0206aadc(s32 arg0) {
    s32 sp0;
    s32 temp_r0_3;
    s32 var_r4;
    u16 temp_r0_2;
    u32 var_r5;
    u8 temp_r2;
    void *temp_r0;

    sp0    = arg0;
    var_r5 = 0;
    if (func_020b2d18(&data_021ebff0) > 0) {
        do {
        loop_2:
            var_r4  = 0;
            temp_r0 = func_020b2ec8(&data_021ebff0, var_r5);
            temp_r2 = M2C_FIELD(temp_r0, u8 *, 7);
            if (!(temp_r2 & 4) &&
                ((temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 0), ((u32) temp_r0_2 < 0x38AU)) || ((u32) temp_r0_2 > 0x3D9U))) {
                temp_r0_3 = M2C_FIELD(temp_r0, u8 *, 6) - 1;
                if (temp_r0_3 <= 0) {
                    if (1 & temp_r2) {
                        func_020619f0(&data_021e1a48, -1);
                    }
                    func_020b2e54(&data_021ebff0, var_r5);
                    if (var_r5 < (u32) func_020b2d18(&data_021ebff0)) {
                        var_r4 = 1;
                    }
                } else {
                    M2C_FIELD(temp_r0, u8 *, 6) = (u8) temp_r0_3;
                }
            }
            if (var_r4 != 0) {
                goto loop_2;
            }
            var_r5 += 1;
        } while ((s32) var_r5 < func_020b2d18(&data_021ebff0));
    }
    func_0206ac04(sp0);
}
