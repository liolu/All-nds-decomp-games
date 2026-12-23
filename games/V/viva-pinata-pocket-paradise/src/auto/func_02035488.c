/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020afc70;
extern M2C_UNK data_020afc94;

void *func_02035488(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020afc70;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020afc94;
    func_02075f4c(0x1F1A, 0, 0, 0);
    return arg0;
}
