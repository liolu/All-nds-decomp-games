/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020bb824();                         /* extern */
M2C_UNK func_020c0adc();                            /* extern */
extern M2C_UNK data_0210e6a8;

void func_020bb7f8(s32 arg0) {
    if (M2C_FIELD(&data_0210e6a8, s32 *, 0xC) == 0) {
        func_020c0adc();
        if (M2C_FIELD(&data_0210e6a8, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_0210e6a8, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_0210e6a8, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_020bb824(arg0);
}
