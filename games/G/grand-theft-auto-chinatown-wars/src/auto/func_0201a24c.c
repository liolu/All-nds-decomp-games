/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201875c();
s32 func_02019178();
void func_020194e8();
void func_0201a24c(void *arg0) {
    M2C_UNK (*temp_r1)(s32);
    s32 var_ip;
    u8 temp_r2;
    u8 var_r4;
    void *temp_r0;
    void *temp_r6;

    var_r4  = 0;
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x7BC);
    var_ip  = 0;
    if ((u32) var_r4 < (u32) temp_r2) {
    loop_2:
        temp_r0 = arg0 + (var_r4 * 0xF0);
        if (((u32) (M2C_FIELD(arg0, s32 *, 0x928) - M2C_FIELD(temp_r0, s32 *, 0x128)) >= 0x96U) ||
            (M2C_FIELD(temp_r0, u8 *, 0x119) == 2)) {
            if ((s32) var_r4 < (s32) (temp_r2 - 1)) {
                temp_r6 = arg0 + 0x3C;
                do {
                    func_0201875c((s32) (temp_r6 + (0xF0 * var_r4)), (s32) (temp_r6 + (0xF0 * (var_r4 + 1))));
                    var_r4 += 1;
                } while ((s32) var_r4 < (s32) (M2C_FIELD(arg0, u8 *, 0x7BC) - 1));
            }
            var_ip = 1;
            M2C_FIELD(arg0, u8 *, 0x7BC) -= 1;
        } else {
            var_r4 += 1;
            if ((u32) var_r4 < (u32) temp_r2) {
                goto loop_2;
            }
        }
    }
    if (var_ip != 0) {
        temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x8B0);
        if (temp_r1 != NULL) {
            temp_r1(M2C_FIELD(arg0, s32 *, 0x8B4));
        }
    }
    if (func_02019178() == 1) {
        func_020194e8(5, (s32) (arg0 + 0x7C4));
        M2C_FIELD(arg0, s32 *, 8) = 5;
    }
}
