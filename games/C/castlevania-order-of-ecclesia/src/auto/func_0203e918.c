#include "m2c.h"

M2C_UNK func_02028d00();                            /* extern */
M2C_UNK func_02028f88();                      /* extern */
s32 func_0205b89c(); /* extern */
extern M2C_UNK data_020ffc58;

void func_0203e918(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xE0);
    if (M2C_FIELD(temp_r4, u16 *, 0x12) != M2C_FIELD(arg0, u16 *, 0xE4)) {
        func_02028d00();
        return;
    }
    if ((func_0205b89c(arg0, -0x40, -0x40, 0x140, 0x100) != 0) && (M2C_FIELD(arg0, s8 *, 0x21) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(&data_020ffc58, s32 *, 0x470));
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - M2C_FIELD(&data_020ffc58, s32 *, 0x474));
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        if (M2C_FIELD(arg0, s32 *, 0xD0) & 0x400000) {
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 0x40);
            M2C_FIELD(arg0, s16 *, 0x84) = (s16) M2C_FIELD(temp_r4, s16 *, 0x84);
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(temp_r4, s32 *, 0x130));
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(temp_r4, s32 *, 0x134));
        }
        func_02028f88(arg0);
    }
}
