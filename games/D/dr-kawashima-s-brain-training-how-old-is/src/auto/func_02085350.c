#include "m2c.h"

M2C_UNK func_02068300();                            /* extern */

void func_02085350(void *arg0) {
    s32 var_r0;
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK), 0x60)(arg0 + 0x48, 0);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x44);
    if (temp_r0 == NULL) {
        var_r0 = 0;
    } else {
        var_r0 =
            (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x14)) - M2C_FIELD(M2C_FIELD(*temp_r0, void **, 8), u8 *, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x68) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x7C);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xE0) == 0) {
        return;
    }
    func_02068300();
}
