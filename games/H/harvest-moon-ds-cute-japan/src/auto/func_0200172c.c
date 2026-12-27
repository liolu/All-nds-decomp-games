/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02001520();             /* extern */
s32 func_020c8ca4();                             /* extern */
extern M2C_UNK data_021899b0;
extern M2C_UNK data_021899f8;
extern void *data_021ed6e0;

void *func_0200172c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021899f8;
    data_021ed6e0                  = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021899b0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 4)      = func_020c8ca4(0x38F0);
    func_02001520(arg0, 0);
    return arg0;
}
