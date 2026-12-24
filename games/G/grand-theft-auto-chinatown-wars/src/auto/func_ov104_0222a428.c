/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov104_02224adc();                      /* extern */

void func_ov104_0222a428(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0xAF) = arg1;
    M2C_FIELD(arg0, s8 *, 0xB0) = arg2;
    func_ov104_02224adc(arg0);
}
