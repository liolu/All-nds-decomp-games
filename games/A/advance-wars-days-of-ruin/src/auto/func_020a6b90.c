#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
s32 func_020b5258();                                /* extern */
extern void *data_027e0058;

void func_020a6b90(void *arg0) {
    M2C_UNK (*temp_r3)(s32, s32, M2C_UNK);

    temp_r3 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(s32, s32, M2C_UNK), 8);
    if (temp_r3 != NULL) {
        temp_r3(M2C_FIELD(arg0, s32 *, 0x34) * 0x10, M2C_FIELD(arg0, s32 *, 0x38) * 0x10, 0xA);
    }
    if (func_020b5258() != 0) {
        return;
    }
    func_01ffa6fc(arg0);
}
