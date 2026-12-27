#include "m2c.h"

M2C_UNK func_ov003_0216c2e0();                /* extern */
M2C_UNK func_ov003_0216c32c();                /* extern */
M2C_UNK func_ov003_0216c454();                /* extern */
M2C_UNK func_ov003_0216c4f0();                /* extern */
extern void *data_ov003_02173340;

s32 func_ov003_0216c194(void *arg0) {
    func_ov003_0216c2e0();
    if (M2C_FIELD(data_ov003_02173340, u8 *, 0x1C) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
            func_ov003_0216c2e0(arg0);
            func_ov003_0216c32c(arg0);
        }
        func_ov003_0216c454(arg0);
    }
    func_ov003_0216c4f0(arg0);
    return 1;
}
