#include "m2c.h"

M2C_UNK func_020026fc();        /* extern */

s32 func_02040788(void *arg0, void *arg1) {
    void *temp_ip;
    void *temp_r2;

    temp_ip                   = M2C_FIELD(arg0, void **, 0x3600);
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(temp_ip, s32 *, 0x38);
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_ip, s32 *, 0x3C);
    func_020026fc(arg1, 0, (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3600), s32 *, 0x34) << 0x10) >> 0xD);
    temp_r2                         = M2C_FIELD(arg0, void **, 0x3600);
    M2C_FIELD(temp_r2, u16 *, 0x28) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x28) + 1);
    return 1;
}
