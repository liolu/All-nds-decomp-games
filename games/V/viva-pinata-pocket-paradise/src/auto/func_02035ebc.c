/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020afd3c;
extern M2C_UNK data_020afd60;

void *func_02035ebc(void *arg0, s8 arg1) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020afd3c;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020afd60;
    func_02075f4c(0x1E82, 0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0xC8) = arg1;
    return arg0;
}
