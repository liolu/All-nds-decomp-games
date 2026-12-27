#include "m2c.h"

M2C_UNK func_ov008_021c07c0();                      /* extern */
M2C_UNK func_ov008_021c1a64();                      /* extern */
M2C_UNK func_ov008_021c2798();                      /* extern */
M2C_UNK func_ov008_021c27ac();                      /* extern */
M2C_UNK func_ov008_021c2974();                      /* extern */
M2C_UNK func_ov008_021c4d98();                      /* extern */
M2C_UNK func_ov008_021cb4b8();                      /* extern */
M2C_UNK func_ov008_021d98a4();                /* extern */
M2C_UNK func_ov008_021d98c0();                /* extern */
M2C_UNK func_ov008_021d98f4(); /* extern */
M2C_UNK func_ov008_021e7478();                      /* extern */
M2C_UNK func_ov008_021e95d4();                      /* extern */
M2C_UNK func_ov008_021ee200();                      /* extern */
M2C_UNK func_ov008_021f15f4();                      /* extern */
extern void *data_ov008_021fd3a4;

void func_ov008_021bec94(void) {
    if (data_ov008_021fd3a4 == NULL) {
        return;
    }
    if (M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x388) != 0) {
        func_ov008_021ee200();
        M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x388) = 0;
    }
    M2C_FIELD(data_ov008_021fd3a4, s8 *, 0x390) = 0;
    if (M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x45C) != 0) {
        func_ov008_021f15f4();
        M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x45C) = 0;
    }
    func_ov008_021c2974();
    func_ov008_021c2798();
    func_ov008_021e7478();
    func_ov008_021c27ac();
    if (M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x1C) != 0) {
        func_ov008_021d98f4(data_ov008_021fd3a4 + 0x1C, 0, 0, 0);
        func_ov008_021d98f4(data_ov008_021fd3a4 + 0x1C, 3, 0, 0);
        func_ov008_021d98f4(data_ov008_021fd3a4 + 0x1C, 1, 0, 0);
        func_ov008_021d98f4(data_ov008_021fd3a4 + 0x1C, 2, 0, 0);
        func_ov008_021d98c0(data_ov008_021fd3a4 + 0x1C);
        func_ov008_021d98a4(data_ov008_021fd3a4 + 0x1C);
        M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x1C) = 0;
    }
    func_ov008_021c07c0();
    func_ov008_021c1a64();
    func_ov008_021c4d98();
    func_ov008_021cb4b8();
    if (M2C_FIELD(data_ov008_021fd3a4, s32 *, 0) != 0) {
        func_ov008_021e95d4();
        M2C_FIELD(data_ov008_021fd3a4, s32 *, 0) = 0;
    }
    data_ov008_021fd3a4 = NULL;
}
