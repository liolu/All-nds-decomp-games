/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
M2C_UNK *func_0206e884();                        /* extern */
extern M2C_UNK data_ov003_02166058;

void func_ov003_0214c484(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        func_0201d1d0(M2C_FIELD(arg0, s32 *, 0x24), -1, 0, 0, &data_ov003_02166058);
        return;
    }
    func_0201d1d0(M2C_FIELD(arg0, s32 *, 0x24), -1, 0, 0, func_0206e884(arg1));
}
