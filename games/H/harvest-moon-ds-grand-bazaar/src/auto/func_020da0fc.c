#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6f7c();                            /* extern */
M2C_UNK func_020d700c();                            /* extern */
s32 func_020eb7ec();                         /* extern */
extern M2C_UNK data_0227e2a4;
extern M2C_UNK func_020da158;

void func_020da0fc(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (func_020eb7ec(0) != 0) {
        return;
    }
    if ((M2C_FIELD(&data_0227e2a4, u8 *, 0) == 0) && (M2C_FIELD(&data_0227e2a4, u8 *, 1) == 1)) {
        func_020d700c();
    } else {
        func_020d6f7c();
    }
    func_020d6c58(&func_020da158);
}
