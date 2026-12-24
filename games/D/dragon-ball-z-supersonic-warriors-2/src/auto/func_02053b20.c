/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200dc58(M2C_UNK, void *, M2C_UNK, s32); /* extern */
extern u8 data_020d61dc;
extern void *data_020d61e0;

void func_02053b20(u32 arg0) {
    u8 temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r3;
    void *temp_r4;

    if (data_020d61dc != 0xFF) {
        return;
    }
    if (arg0 >= 3U) {
        return;
    }
    temp_r4                          = M2C_FIELD(data_020d61e0, void **, 0x30);
    M2C_FIELD(temp_r4, u8 *, 0x3080) = (u8) arg0;
    temp_r0                          = M2C_FIELD(temp_r4, u8 *, 0x3080);
    if (temp_r0 == 0) {
        temp_r1                         = M2C_FIELD(temp_r4, void **, 0x24);
        M2C_FIELD(temp_r1, s32 *, 0x3C) = 0xCC000;
        temp_r1_2                       = temp_r1 + 0x3C;
        M2C_FIELD(temp_r1_2, s32 *, 4)  = 0x2E000;
        M2C_FIELD(temp_r1_2, s32 *, 8)  = 0x1E000;
    } else if (temp_r0 == 1) {
        temp_r1_3                         = M2C_FIELD(temp_r4, void **, 0x24);
        M2C_FIELD(temp_r1_3, s32 *, 0x3C) = 0xAF000;
        temp_r1_4                         = temp_r1_3 + 0x3C;
        M2C_FIELD(temp_r1_4, s32 *, 4)    = 0x64000;
        M2C_FIELD(temp_r1_4, s32 *, 8)    = 0x1E000;
    } else {
        temp_r1_5                         = M2C_FIELD(temp_r4, void **, 0x24);
        M2C_FIELD(temp_r1_5, s32 *, 0x3C) = 0x92000;
        temp_r1_6                         = temp_r1_5 + 0x3C;
        M2C_FIELD(temp_r1_6, s32 *, 4)    = 0x9A000;
        M2C_FIELD(temp_r1_6, s32 *, 8)    = 0x1E000;
    }
    temp_r3 = temp_r4 + (M2C_FIELD(temp_r4, u8 *, 0x3080) * 4);
    func_0200dc58(0x4B, M2C_FIELD(temp_r3, void **, 0x28), 0, M2C_FIELD(temp_r3, s32 *, 0x34));
    func_0200dc58(0x33, temp_r4 + 0x40, 0x20, 0x20);
    func_0200dc58(0x41, temp_r4 + 0x80 + (M2C_FIELD(temp_r4, u8 *, 0x3080) << 0xC), 0, 0x800);
}
