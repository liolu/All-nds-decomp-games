/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */
M2C_UNK func_0204e2f4();                      /* extern */
extern M2C_UNK data_02115fd0;

void *func_020701e4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115fd0;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_01ffa1e4();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    func_0204e2f4(arg0);
    return arg0;
}
