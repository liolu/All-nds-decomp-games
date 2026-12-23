#include "m2c.h"

M2C_UNK func_020101b4();    /* extern */
extern M2C_UNK data_ov002_020f3dcc;

void *func_ov002_020df240(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f3dcc;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, s8 *, 9)       = 1;
    func_020101b4(arg0 + 0x144, 0, 0x48);
    return arg0;
}
