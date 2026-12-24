/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_ov078_022279e4;
extern M2C_UNK func_ov078_02227a00;

void *func_ov078_0222ea8c(void *arg0) {
    func_02148adc(arg0, 0xC, 0x28, &func_ov078_022279e4, &func_ov078_02227a00);
    M2C_FIELD(arg0, s8 *, 0x1E0) = 0;
    return arg0;
}
