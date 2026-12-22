/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                      /* extern */
M2C_UNK func_02034300();                            /* extern */
extern M2C_UNK data_020e27a8;
extern M2C_UNK data_020f48dc;

void *func_020ba1e8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f48dc;
    if (M2C_FIELD(arg0, s32 *, 0x150) != 0) {
        func_02034300();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e27a8;
    func_020342ec(arg0);
    return arg0;
}
