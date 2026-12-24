/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02013298();
s32 func_02006eb0();
extern s32 data_020d97a0;
s32 func_02012f10(s32 arg0) {
    M2C_UNK (*temp_r1)(void *);
    s32 temp_r11;
    s32 var_r9;
    u16 temp_r0_2;
    s32 var_r8;
    u16 temp_r0_3;
    void *temp_r0;
    var_r8   = 0;
    temp_r11 = func_02006e9c();
    if (data_020d97a0 == 1) {
        temp_r0 = (void *) func_02013298();
        if ((*((s32 *) (((s8 *) temp_r0) + 0))) != 0) {
            var_r9 = 0;
            do {
                temp_r0_2 = 1 << var_r9;
                temp_r0_3 = temp_r0_2;
                if (arg0 & ((*((u16 *) (((s8 *) temp_r0) + 8))) & temp_r0_2)) {
                    var_r8 = 1;
                    *((u16 *) (((s8 *) temp_r0) + 8)) &= ~temp_r0_3;
                    *((s32 *) (((s8 *) temp_r0) + 4))   = 0x10;
                    *((u16 *) (((s8 *) temp_r0) + 0xA)) = temp_r0_3;
                    temp_r1                             = *((M2C_UNK(**)(void *))(((s8 *) temp_r0) + 0x10));
                    if (temp_r1 != 0) {
                        temp_r1(temp_r0);
                    }
                }
                var_r9 += 1;
            } while (var_r9 < 0x10);
            *((s32 *) (((s8 *) temp_r0) + 0)) = 0;
        }
    }
    func_02006eb0(temp_r11);
    return var_r8;
}
