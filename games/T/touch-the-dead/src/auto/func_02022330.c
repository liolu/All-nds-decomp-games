/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02021adc();                 /* extern */
s32 func_02056e54();                             /* extern */

void func_02022330(void *arg0) {
    if (func_02056e54(M2C_FIELD(arg0, s32 *, 0x194)) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x128) <= 0) {
            func_02021adc(arg0, 6);
            return;
        }
        func_02021adc(arg0, 4);
    }
}
