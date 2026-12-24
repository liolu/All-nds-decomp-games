/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02068250();
s32 func_02055674();
s32 func_020516e4();
s32 func_0202e91c();
s32 func_02007bb8();
void func_0202e69c();
void func_0202e904();
s32 func_02051660();
void func_02051644();
s32 func_020516a0();                         /* extern */

void func_0208297c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r6;

    temp_r4             = func_020516a0(0x6000);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1D00;
    temp_r0             = func_02055674(func_02068250(M2C_FIELD(arg0, s32 *, 0x6E8)), temp_r4, 0x6000, 0x6FB);
    if (temp_r0 < 0x6FC) {
        temp_r0_2 = func_020516e4(4, 0x6FC);
        var_r6    = temp_r0_2;
        if (var_r6 != 0) {
            var_r6 = func_0202e91c(temp_r0_2);
        }
        func_02007bb8(temp_r4, *(M2C_UNK *) var_r6, temp_r0);
        func_0202e69c(var_r6, M2C_FIELD(arg0, s32 *, 0x6CC));
        if (var_r6 != 0) {
            func_0202e904(var_r6);
            func_02051660(var_r6);
        }
    }
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1500);
    func_02051644(temp_r4);
}
