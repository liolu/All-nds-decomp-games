/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211f53c();                      /* extern */
M2C_UNK func_02143468(); /* extern */
extern M2C_UNK data_0216f22c;
extern M2C_UNK data_0216f29c;
extern M2C_UNK data_0216f2a4;

s32 func_0211d3c8(void *arg0) {
    if (arg0 == NULL) {
        func_02143468(&data_0216f29c, &data_0216f2a4, &data_0216f22c, 0x1B);
    }
    if (arg0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x24) == NULL) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x24)(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        func_0211f53c(arg0);
        return 0;
    }
    return 1;
}
