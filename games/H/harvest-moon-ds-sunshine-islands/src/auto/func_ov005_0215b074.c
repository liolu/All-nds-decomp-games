#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202ba04();                /* extern */
M2C_UNK func_0203c1f8();                      /* extern */
extern M2C_UNK data_ov005_0215bb4c;

void *func_ov005_0215b074(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov005_0215bb4c;
    func_0202ba04(M2C_FIELD(arg0, s32 *, 0x40), 0);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_0203c1f8(arg0);
    func_02029180(arg0);
    return arg0;
}
