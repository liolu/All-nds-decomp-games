/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02001524();             /* extern */
s32 func_020c4320();                             /* extern */
extern M2C_UNK data_0217f850;
extern M2C_UNK data_0217f898;
extern void *data_021c29a0;

void *func_02001704(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f898;
    data_021c29a0                  = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f850;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 4)      = func_020c4320(0x38E8);
    func_02001524(arg0, 0);
    return arg0;
}
