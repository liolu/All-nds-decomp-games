#include "m2c.h"

M2C_UNK func_0205d31c(s32);                         /* extern */
M2C_UNK func_02060f68(s32);                         /* extern */
M2C_UNK func_02093bdc(s32, s32);                    /* extern */
extern M2C_UNK data_020c401c;

void func_020a6290(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    temp_r4 = M2C_FIELD(&data_020c401c, s32 *, 0x18);
    func_02060f68(M2C_FIELD(arg0, s32 *, 0x34));
    func_02093bdc(temp_r4, M2C_FIELD(arg0, s32 *, 0x30));
    func_0205d31c(M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
