/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020387ac();                      /* extern */
M2C_UNK func_020396ec();                      /* extern */
M2C_UNK func_02039730();                            /* extern */
extern M2C_UNK data_0205e890;

void *func_02038540(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205e890;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02039730();
    }
    func_020387ac(arg0);
    func_020396ec(arg0);
    return arg0;
}
