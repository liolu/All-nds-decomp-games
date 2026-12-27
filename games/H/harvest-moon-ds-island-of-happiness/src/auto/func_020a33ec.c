#include "m2c.h"

M2C_UNK func_0203ece4();                    /* extern */
extern s32 data_02107cac;

void func_020a33ec(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x65) & 2) {
        return;
    }
    func_0203ece4(data_02107cac, M2C_FIELD(arg0, s32 *, 0x18));
}
