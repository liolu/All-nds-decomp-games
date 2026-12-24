/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_02097f38;
extern M2C_UNK func_02097f44;

void *func_020981e0(void *arg0) {
    func_02148adc(arg0, 0x10, 0xD8, &func_02097f38, &func_02097f44);
    M2C_FIELD(arg0, s8 *, 0xD80) = 1;
    return arg0;
}
