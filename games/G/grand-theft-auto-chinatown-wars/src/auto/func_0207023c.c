/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02070c54();
void func_02070114();
void func_02070430();
void func_0207023c(void *arg0, s32 arg1) {
    s32 temp_r2;
    u32 var_r4;
    u32 var_r5_2;
    void *var_r4_2;
    void *var_r5;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r2 != 0) {
        if ((arg1 != 0) && (M2C_FIELD(arg0, u8 *, 0xCC) != 0)) {
            M2C_FIELD(arg0, u8 *, 0xCC) = 0U;
            return;
        }
        if ((arg1 == 0) && ((u32) (temp_r2 - 3) <= 1U)) {
            M2C_FIELD(arg0, u8 *, 0xCC) = 1U;
            return;
        }
        if (arg1 != 0) {
            var_r4 = 0;
            if (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xC8)) {
                var_r5 = arg0 + 0x14;
                do {
                    func_02070c54((s32) var_r5, 1);
                    var_r4 += 1;
                    var_r5 += 0x14;
                } while (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xC8));
            }
            M2C_FIELD(arg0, s32 *, 0x10) = 2;
            func_02070114((s32) arg0);
            if (M2C_FIELD(arg0, u8 *, 0xC9) != 0) {
                func_02070430((s32) arg0);
            }
        } else {
            var_r5_2 = 0;
            var_r4_2 = arg0 + 0x14;
            do {
                func_02070c54((s32) var_r4_2, 0);
                var_r5_2 += 1;
                var_r4_2 += 0x14;
            } while (var_r5_2 < 6U);
            M2C_FIELD(arg0, s32 *, 0x10) = 1;
        }
    }
}
