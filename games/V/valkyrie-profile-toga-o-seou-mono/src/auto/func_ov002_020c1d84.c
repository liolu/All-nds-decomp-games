#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_0204ffe4();                 /* extern */
M2C_UNK func_ov002_020dbfa4(); /* extern */
M2C_UNK func_ov002_020dc040(); /* extern */
M2C_UNK func_ov002_020eae40();                      /* extern */
extern s32 data_020b8260;
extern M2C_UNK data_ov002_020f3cb8;

void func_ov002_020c1d84(void *arg0, s8 arg1) {
    void *temp_r0;
    void *temp_r2;

    temp_r0 = func_0204e330(0x64);
    if (temp_r0 != NULL) {
        func_ov002_020eae40();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_ov002_020f3cb8;
        M2C_FIELD(temp_r0, s8 *, 0x24)    = 0;
    }
    temp_r2 = M2C_FIELD(arg0, void **, 0x20);
    func_ov002_020dbfa4(temp_r0, 1, temp_r2, M2C_FIELD(arg0, u8 *, 0x164), (s32) M2C_FIELD(temp_r2, u16 *, 0x74), 4);
    func_ov002_020dc040(temp_r0, 0xA, 0x10);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s8 *, 0xCB) = arg1;
    func_0204ffe4(data_020b8260, temp_r0);
}
