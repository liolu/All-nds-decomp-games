#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0208d11c();                      /* extern */
extern M2C_UNK data_020c5730;
extern M2C_UNK func_0208a598;

void *func_0208d8bc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c5730;
    func_02027834(M2C_FIELD(arg0, s32 *, 0x1C), 0x1C, 8, &func_0208a598);
    func_0208d11c(arg0);
    func_02029180(arg0);
    return arg0;
}
