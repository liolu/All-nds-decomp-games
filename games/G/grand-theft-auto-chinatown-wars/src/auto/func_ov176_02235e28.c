/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov176_02235d28();
void func_ov176_02235e28(void *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r6;

    var_r6 = 0;
    if ((u32) var_r6 < (u32) M2C_FIELD(arg0, u8 *, 0xB5)) {
        do {
            var_r4 = 0;
            if ((u32) var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xB6)) {
                do {
                    func_ov176_02235d28((s32) arg0, var_r6, var_r4, arg1);
                    var_r4 = (s32) (u8) (var_r4 + 1);
                } while ((u32) var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xB6));
            }
            var_r6 = (s32) (u8) (var_r6 + 1);
        } while ((u32) var_r6 < (u32) M2C_FIELD(arg0, u8 *, 0xB5));
    }
}
