/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02096520();
void func_02092a60();
s32 func_020929ac(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r9;
    s32 var_r11;
    s32 temp_r8;
    s8 *new_var;
    u32 var_r7;
    s32 temp_r2_2;
    s32 temp_r0;
    u16 *new_var2;
    u16 temp_r1;
    s32 temp_r1_2;
    temp_r2 = *((s32 *) (((s8 *) arg0) + 8));
    temp_r9 = arg0 + temp_r2;
    var_r11 = 1;
    temp_r8 = temp_r9 + (*((u16 *) (((s8 *) arg0) + temp_r2)));
    new_var = (s8 *) temp_r8;
    var_r7  = 0;
    if (var_r7 < ((u32) (*((u8 *) (new_var + 1))))) {
        do {
            temp_r2_2 = temp_r8 + (*((u16 *) (new_var + 6)));
            temp_r0   = func_02096520(arg1 + 0x3C, (temp_r2_2 + (*((u16 *) (((s8 *) temp_r2_2) + 2)))) + (var_r7 * 0x10));
            if (temp_r0 != 0) {
                temp_r1   = *((u16 *) (new_var + 6));
                new_var2  = &(*((u16 *) (new_var + temp_r1)));
                temp_r1_2 = ((*new_var2) * var_r7) + ((s32) ((temp_r8 + temp_r1) + 4));
                if (!((*((u8 *) (((s8 *) temp_r1_2) + 3))) & 1)) {
                    func_02092a60(temp_r9, temp_r1_2, arg1, temp_r0);
                }
            } else {
                var_r11 = 0;
            }
            var_r7 += 1;
        } while (var_r7 < ((u32) (*((u8 *) (new_var + 1)))));
    }
    return var_r11;
}
