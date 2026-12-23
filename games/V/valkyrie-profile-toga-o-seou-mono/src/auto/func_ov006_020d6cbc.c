#include "m2c.h"

M2C_UNK func_0207fe18();                            /* extern */
extern M2C_UNK data_ov006_020eea60;

void *func_ov006_020d6cbc(void *arg0) {
    func_0207fe18();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov006_020eea60;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    return arg0;
}
