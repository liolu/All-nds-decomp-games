/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039954();                            /* extern */
M2C_UNK func_02040118();                      /* extern */
M2C_UNK func_02041480();                            /* extern */

void func_0203e274(void *arg0) {
    func_02041480();
    if (M2C_FIELD(arg0, s32 *, 0x494) != 0) {
        func_02039954();
    }
    func_02040118(arg0 + 0x4AC);
}
