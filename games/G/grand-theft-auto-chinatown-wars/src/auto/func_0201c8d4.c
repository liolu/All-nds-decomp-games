/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a6b8();
s32 func_0201b8d4();
s32 func_0201bb08();
s32 func_021107d0();
s32 func_0201c828();
void func_0201c8d4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r4;
    s32 var_r5;
    u32 var_r2;
    u8 temp_r0;
    void *temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, u8 *, 5);
    if (temp_r0 != 0) {
        temp_r0_2 = M2C_FIELD((void *) func_0201a6b8((s32) temp_r0, arg1, arg2, arg3), s32 *, 0x14);
        var_r1    = 1;
        if ((temp_r0_2 != 7) && (temp_r0_2 != 3)) {
            var_r1 = 0;
        }
        if (var_r1 == 0) {
            var_r2 = 0;
            do {
                temp_r0_3 = arg0 + var_r2;
                var_r2 += 1;
                M2C_FIELD(temp_r0_3, s8 *, 6) = 0;
            } while (var_r2 < 8U);
            var_r5 = func_0201bb08(func_0201b8d4((s32) temp_r0_3, 0, (s32) var_r2));
            var_r4 = 0;
            do {
                if (func_021107d0(var_r5) != 0) {
                    func_0201c828((s32) arg0, var_r4);
                }
                var_r4 += 1;
                var_r5 += 0xC;
            } while ((u32) var_r4 < 8U);
        }
    }
}
