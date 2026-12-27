#include "m2c.h"

M2C_UNK func_02097db4();                            /* extern */
extern M2C_UNK data_ov002_021a5680;

void *func_ov002_0218a43c(void *arg0) {
    func_02097db4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a5680;
    M2C_FIELD(arg0, s8 *, 0xE)     = 0;
    M2C_FIELD(arg0, s8 *, 0xF)     = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    return arg0;
}
