#include "m2c.h"

M2C_UNK func_0203d4b4();                    /* extern */
extern s32 data_02107ca0;

void func_ov005_0217c900(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 0x7C));
    func_0203d4b4(data_02107ca0, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x28) * 4)), s32 *, 0x80));
    func_0203d4b4(data_02107ca0, M2C_FIELD((arg0 + ((M2C_FIELD(arg0, s32 *, 0x2C) + 2) * 4)), s32 *, 0x80));
    if (M2C_FIELD(arg0, s32 *, 0x18) & 4) {
        func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 0x90));
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 0x94));
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 5) {
        return;
    }
    func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 0x98));
}
