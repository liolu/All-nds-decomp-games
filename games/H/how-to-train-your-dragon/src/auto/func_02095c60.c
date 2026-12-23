/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02053adc();                               /* extern */
M2C_UNK func_02095c58();               /* extern */
M2C_UNK func_02095c8c();                         /* extern */
s32 func_02095cb4();                             /* extern */

void func_02095c60(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02095cb4(*func_02053adc() + 0x10);
    if (temp_r0 != 0) {
        func_02095c58(temp_r0, arg0, arg1);
    }
    func_02095c8c(*func_02053adc() + 0x10);
}
