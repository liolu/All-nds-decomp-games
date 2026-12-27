/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0228bd9c(); /* extern */
M2C_UNK func_ov003_0228c438();                      /* extern */
s32 func_ov003_0228c6ac();                          /* extern */
extern M2C_UNK data_ov003_022af558;

void func_ov003_0228c4fc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    func_ov003_0228c438();
    if (M2C_FIELD(&data_ov003_022af558, void **, 4) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_ov003_022af558, void **, 4), s8 *, 0x11) = 1;
    }
    if (func_ov003_0228c6ac() != 2) {
        return;
    }
    func_ov003_0228bd9c(arg0, arg1, arg2, arg3, arg4, arg5);
}
