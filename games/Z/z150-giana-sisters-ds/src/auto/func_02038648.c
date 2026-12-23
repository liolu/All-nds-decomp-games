/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038848();                      /* extern */
M2C_UNK func_020396ec();                      /* extern */
M2C_UNK func_02039730();                            /* extern */
extern M2C_UNK data_0205e8f0;

void *func_02038648(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205e8f0;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02039730();
    }
    func_02038848(arg0);
    func_020396ec(arg0);
    return arg0;
}
