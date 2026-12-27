#include "m2c.h"

M2C_UNK func_020b7904(s32);                         /* extern */
M2C_UNK func_020cbfa4();                            /* extern */
extern M2C_UNK data_0219522c;
extern M2C_UNK data_02195254;

void *func_020b787c(void *arg0) {
    func_020cbfa4();
    func_020b7904(arg0 + 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0219522c;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_02195254;
    return arg0;
}
