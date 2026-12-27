/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200ca04();                       /* extern */
u32 func_ov001_020f737c();                          /* extern */
void *func_ov001_02109d48();                      /* extern */
extern M2C_UNK data_02052698;

u32 func_ov001_020f72e0(void) {
    s32 temp_r0_2;
    u32 temp_r0;
    u32 temp_r0_3;
    void *temp_r4;

    temp_r0_3 = (u32) (M2C_FIELD(&data_02052698, s32 *, 0x70) << 0x18) >> 0x1F;
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_2 = func_0200ca04(&data_02052698);
    if (temp_r0_2 < 0) {
        return (u32) temp_r0_2;
    }
    temp_r4 = func_ov001_02109d48((u8) func_0200ca04(&data_02052698));
    M2C_FIELD(temp_r4, s32 *, 0x28) =
        (s32) ((M2C_FIELD(temp_r4, s32 *, 0x28) & ~0x7F0000) |
               ((u32) ((((u32) (M2C_FIELD(func_ov001_02109d48((u8) func_0200ca04(&data_02052698)), s32 *, 0x28) << 9) >>
                         0x19) -
                        1)
                       << 0x19) >>
                9));
    temp_r0 = (u32) (M2C_FIELD(func_ov001_02109d48((u8) func_0200ca04(&data_02052698)), s32 *, 0x28) << 9) >> 0x19;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return func_ov001_020f737c();
}
