#include "m2c.h"

M2C_UNK func_020a48ec(); /* extern */

s32 func_02093e2c(void *arg0) {
    s16 temp_ip;
    s16 temp_r2;
    void *temp_lr;

    temp_lr = M2C_FIELD(arg0, void **, 4);
    temp_ip = M2C_FIELD(temp_lr, s16 *, 0xA);
    temp_r2 = M2C_FIELD(temp_lr, s16 *, 8);
    func_020a48ec((u8) temp_r2, (u8) (temp_r2 >> 8), (u8) temp_ip, (u8) (temp_ip >> 8), 3, 0, 0,
                  M2C_FIELD(temp_lr, s32 *, 0xC));
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
