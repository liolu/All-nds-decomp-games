#include "m2c.h"

M2C_UNK func_02028f88();                      /* extern */
s32 func_0205b89c(); /* extern */
extern s32 data_020ffc54;
extern M2C_UNK data_020ffc58;

void func_02063fe0(void *arg0) {
    s16 temp_r4;

    if (func_0205b89c(arg0, -0x40, -0x40, 0x140, 0x100) == 0) {
        return;
    }
    temp_r4                      = M2C_FIELD(arg0, s16 *, 0x84);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(&data_020ffc58, s32 *, 0x470));
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - M2C_FIELD(&data_020ffc58, s32 *, 0x474));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) & ~0x28);
    M2C_FIELD(arg0, s16 *, 0x86) = (s16) M2C_FIELD(arg0, s16 *, 0x88);
    M2C_FIELD(arg0, s8 *, 0x21)  = 0x1F;
    func_02028f88(arg0);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 0x28);
    M2C_FIELD(arg0, s16 *, 0x86) = 0x49;
    M2C_FIELD(arg0, s16 *, 0x84) = 0xAB;
    M2C_FIELD(arg0, s8 *, 0x21)  = (s8) (((u32) (data_020ffc54 << 0x1F) >> 0x1D) + 4);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) - 0x4000);
    func_02028f88(arg0);
    M2C_FIELD(arg0, s16 *, 0x84) = temp_r4;
}
