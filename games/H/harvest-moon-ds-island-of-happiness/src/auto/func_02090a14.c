#include "m2c.h"

M2C_UNK func_0203d4b4();                    /* extern */
M2C_UNK func_0203ece4();                    /* extern */
extern s32 data_02107ca0;
extern s32 data_02107cac;

void func_02090a14(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) & 2) {
        func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 4));
    }
    if ((M2C_FIELD(arg0, u8 *, 0x18) & 4) && (M2C_FIELD(arg0, s32 *, 0x10) != -1)) {
        func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 8));
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x18) & 8)) {
        return;
    }
    func_0203ece4(data_02107cac, M2C_FIELD(arg0, s32 *, 0xC));
}
