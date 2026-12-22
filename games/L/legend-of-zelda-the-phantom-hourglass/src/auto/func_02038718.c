#include "m2c.h"

M2C_UNK func_020376c0();           /* extern */
M2C_UNK func_02037750();    /* extern */
extern M2C_UNK data_02057d3c;
extern M2C_UNK data_027e0d0c;

void *func_02038718(void *arg0) {
    func_02037750(arg0, 0x01000000, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02057d3c;
    M2C_FIELD(arg0, s8 *, 0x20)    = -1;
    func_020376c0(arg0 + 0x24, &data_027e0d0c);
    return arg0;
}
