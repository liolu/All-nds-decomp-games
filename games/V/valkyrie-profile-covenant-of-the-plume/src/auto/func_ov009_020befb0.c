#include "m2c.h"

M2C_UNK func_0204cc6c();                      /* extern */
M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204f91c();                      /* extern */
M2C_UNK func_020524cc();                /* extern */
extern s32 data_020b8b98;
extern M2C_UNK data_ov009_020c9110;
extern M2C_UNK data_ov009_020c9150;

void *func_ov009_020befb0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov009_020c9110;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_ov009_020c9150;
    func_020524cc(data_020b8b98, 1);
    func_0204cc6c(arg0 + 0x20);
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
