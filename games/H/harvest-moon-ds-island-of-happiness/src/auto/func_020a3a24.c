#include "m2c.h"

M2C_UNK func_0203ece4();                    /* extern */
extern s32 data_02107cac;

s32 func_020a3a24(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x20) & 4) {
        return 1;
    }
    func_0203ece4(data_02107cac, M2C_FIELD(arg0, s32 *, 0x14));
    return 1;
}
