/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02034300();                            /* extern */
M2C_UNK func_020b9ca8();                      /* extern */
extern M2C_UNK data_020e2788;
extern M2C_UNK data_020f48bc;

void *func_02038444(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f48bc;
    if (M2C_FIELD(arg0, s32 *, 0x150) != 0) {
        func_02034300();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2788;
    func_020b9ca8(arg0);
    return arg0;
}
