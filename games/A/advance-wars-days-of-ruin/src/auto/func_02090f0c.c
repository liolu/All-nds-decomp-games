#include "m2c.h"

M2C_UNK func_02082040();                      /* extern */
M2C_UNK func_02090894();                            /* extern */
M2C_UNK func_02090c7c();                            /* extern */
M2C_UNK func_020e35cc();                         /* extern */
extern M2C_UNK data_021029cc;

void *func_02090f0c(void *arg0) {
    M2C_UNK (*temp_r1)(void *);

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021029cc;
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_02090894();
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        func_02090c7c();
    }
    temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x34);
    if (temp_r1 != NULL) {
        temp_r1(arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x44) != 0) {
        func_020e35cc(M2C_FIELD(arg0, s32 *, 0x40));
    }
    func_02082040(arg0);
    return arg0;
}
