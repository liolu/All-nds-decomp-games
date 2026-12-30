#include "m2c.h"

M2C_UNK func_020b65b8();                         /* extern */
M2C_UNK func_020b6a00();                      /* extern */
extern M2C_UNK data_020f0628;
extern M2C_UNK data_020f0640;

void *func_020353cc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f0640;
    func_020b65b8(arg0 + 0x24);
    func_020b6a00(arg0 + 0x38);
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020f0628;
    return arg0;
}
