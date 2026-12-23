/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
M2C_UNK func_0201d288(); /* extern */
s32 func_020c7718();                                /* extern */
extern M2C_UNK data_ov003_0216605c;

void func_ov003_0214c4e0(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        func_0201d1d0(M2C_FIELD(arg0, s32 *, 0x28), -1, 1, 3, &data_ov003_0216605c);
        return;
    }
    func_0201d288(M2C_FIELD(arg0, s32 *, 0x28), -1, 1, 3, func_020c7718(), arg1 - 0x880);
}
