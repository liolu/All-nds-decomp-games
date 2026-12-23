#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_0204ffe4();                 /* extern */
M2C_UNK func_ov002_020dbf80(); /* extern */
M2C_UNK func_ov002_020dc040(); /* extern */
M2C_UNK func_ov002_020eae40();                      /* extern */
extern s32 data_020b8260;
extern M2C_UNK data_ov002_020f3cb8;

void func_ov002_020d4e74(void *arg0, M2C_UNK arg1, s32 arg2) {
    void *temp_r0;

    if (M2C_FIELD(arg0, void **, 0x14C) != NULL) {
        return;
    }
    temp_r0 = func_0204e330(0x64);
    if (temp_r0 != NULL) {
        func_ov002_020eae40();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_ov002_020f3cb8;
        M2C_FIELD(temp_r0, s8 *, 0x24)    = 0;
    }
    func_ov002_020dbf80(temp_r0, (u8) (M2C_FIELD(arg0, u8 *, 0x164) + 0x15), arg1, (u16) (arg2 + 0x14));
    func_ov002_020dc040(temp_r0, 0x11, 0x10);
    M2C_FIELD(temp_r0, u8 *, 0x26) = (u8) M2C_FIELD(arg0, u8 *, 0x164);
    func_0204ffe4(data_020b8260, temp_r0);
    M2C_FIELD(arg0, void **, 0x14C) = temp_r0;
}
