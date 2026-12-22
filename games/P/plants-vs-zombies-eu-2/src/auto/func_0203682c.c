/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                      /* extern */
M2C_UNK func_02034300();                            /* extern */
extern M2C_UNK data_020e25f8;

void *func_0203682c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e25f8;
    if (M2C_FIELD(arg0, s32 *, 0x124) != 0) {
        func_02034300();
        M2C_FIELD(arg0, s32 *, 0x124) = 0;
    }
    func_020342ec(arg0);
    return arg0;
}
