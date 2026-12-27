#include "m2c.h"

M2C_UNK func_02018a20();       /* extern */
M2C_UNK func_02018adc();           /* extern */
s32 func_02021d48();                         /* extern */

void func_0203144c(s32 arg0, M2C_UNK arg1) {
    func_02018a20(arg0 + 0x48, 0, 0xD);
    func_02018adc(arg1, arg0 + 0x48, func_02021d48(arg1));
}
