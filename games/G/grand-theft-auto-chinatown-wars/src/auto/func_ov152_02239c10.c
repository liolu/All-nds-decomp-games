/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02008ec4();
void func_020076fc();
void func_ov152_02239ee0();
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
extern M2C_UNK data_ov152_0223a7b0;
extern M2C_UNK data_ov152_0223a7d0;

void func_ov152_02239c10(s32 arg0) {
    void *temp_r4;

    func_02008ec4((s32) &data_02178a30, 1, (s32) &data_ov152_0223a7b0);
    func_020076fc((s32) &data_027e0118, 1, (s32) &data_ov152_0223a7d0);
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
    func_ov152_02239ee0(arg0 + 0xC8, (s32) M2C_FIELD(temp_r4, u8 *, 0x211), 0x7F, 1, /* extra? */ 1);
    if (((u32) (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), u16 *, 0xEC4) << 0x12) >> 0x1F) != 0) {
        func_ov152_02239ee0(arg0 + 0xF8, M2C_FIELD(temp_r4, u8 *, 0x212) * 2, 0x7F, 0, /* extra? */ 1);
        return;
    }
    func_ov152_02239ee0(arg0 + 0xF8, (s32) M2C_FIELD(temp_r4, u8 *, 0x212), 0x7F, 0, /* extra? */ 1);
}
