#include "m2c.h"

s32 func_02020408();
s32 func_02020650();
void func_0201e928();
void func_0201e948();
s32 func_0201e960();
s32 func_020216d0(s32 arg0) {
    s32 var_r6;
    s32 temp_r0;
    s32 var_r8;

    func_02020408();
    var_r6 = 0;
loop_1:
    temp_r0 = func_02020650(var_r6);
    if (temp_r0 != 0) {
        func_0201e928(var_r6, (s32) M2C_FIELD(temp_r0, u8 *, 0));
        func_0201e948(var_r6, (s32) M2C_FIELD(temp_r0, u16 *, 2));
        if ((M2C_FIELD(temp_r0, s32 *, 4) != 0) && (arg0 != 0)) {
            var_r8 = 0;
            if ((s32) M2C_FIELD(temp_r0, u8 *, var_r8) > 0) {
loop_7:
                if (func_0201e960(var_r6, arg0, M2C_FIELD(temp_r0, s32 *, 4)) == 0) {
                    return 0;
                }
                var_r8 += 1;
                if (var_r8 >= (s32) M2C_FIELD(temp_r0, u8 *, 0)) {
                    goto block_10;
                }
                goto loop_7;
            }
            goto block_10;
        }
        goto block_10;
    }
block_10:
    var_r6 += 1;
    if (var_r6 >= 0x20) {
        return 1;
    }
    goto loop_1;
}
