#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0208a29c();                      /* extern */
M2C_UNK func_0208b78c();                            /* extern */
u32 func_0208c7cc();                                /* extern */
extern M2C_UNK data_020c557c;
extern M2C_UNK func_02086c80;
extern M2C_UNK func_ov002_0219b958;

void *func_0208a630(void *arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c557c;
    func_0208b78c();
    temp_r0 = func_0208c7cc();
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_02086c80);
            break;
        case 10:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_ov002_0219b958);
            break;
    }
    func_0208a29c(arg0);
    func_02029180(arg0);
    return arg0;
}
