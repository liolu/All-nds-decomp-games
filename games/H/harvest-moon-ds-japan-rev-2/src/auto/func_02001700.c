/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02001520();             /* extern */
s32 func_020c3020();                             /* extern */
extern M2C_UNK data_0217dc50;
extern M2C_UNK data_0217dc98;
extern void *data_021c0da0;

void *func_02001700(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217dc98;
    data_021c0da0                  = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217dc50;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 4)      = func_020c3020(0x38E8);
    func_02001520(arg0, 0);
    return arg0;
}
