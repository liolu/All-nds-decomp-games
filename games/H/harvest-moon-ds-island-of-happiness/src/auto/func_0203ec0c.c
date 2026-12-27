#include "m2c.h"

M2C_UNK func_0203eed4();                            /* extern */
M2C_UNK func_0203ef04();                      /* extern */
extern M2C_UNK data_020cf910;
extern s32 data_02107ca8;

void *func_0203ec0c(void *arg0) {
    func_0203eed4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020cf910;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_0203ef04(arg0 + 0x14);
    data_02107ca8 = 0x5000;
    return arg0;
}
