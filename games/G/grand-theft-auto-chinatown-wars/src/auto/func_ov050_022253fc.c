/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b2634();                   /* extern */
M2C_UNK func_ov050_02225374();                /* extern */
extern M2C_UNK data_ov000_02217fe0;

void func_ov050_022253fc(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x21) = 0;
    func_020b2634(&data_ov000_02217fe0);
    func_ov050_02225374(arg0);
}
