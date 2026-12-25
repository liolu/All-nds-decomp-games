/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202a868();
s32 func_0202aa08();
void func_020292e0();
void func_02029300();
s32 func_02029318();
s32 func_0202b9d8(s32 arg0) {
    s32 var_r6;
    s32 temp_r0;
    s32 var_r8;

    func_0202a868();
    var_r6 = 0;
loop_1:
    temp_r0 = func_0202aa08(var_r6);
    if (temp_r0 != 0) {
        func_020292e0(var_r6, (s32) M2C_FIELD(temp_r0, u8 *, 0));
        func_02029300(var_r6, (s32) M2C_FIELD(temp_r0, u16 *, 2));
        if ((M2C_FIELD(temp_r0, s32 *, 4) != 0) && (arg0 != 0)) {
            var_r8 = 0;
            if ((s32) M2C_FIELD(temp_r0, u8 *, var_r8) > 0) {
            loop_7:
                if (func_02029318(var_r6, arg0, M2C_FIELD(temp_r0, s32 *, 4)) == 0) {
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
