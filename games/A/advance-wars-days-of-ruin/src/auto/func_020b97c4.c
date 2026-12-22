#include "m2c.h"

M2C_UNK func_01ffa3dc();          /* extern */
M2C_UNK func_020b9874();                          /* extern */
extern M2C_UNK data_021291b0;
extern s32 data_0215d850;
extern s32 *data_027e0058;

void func_020b97c4(s32 arg0, s32 arg1) {
    s32 temp_r2;
    u32 temp_r0;

    temp_r2 = *data_027e0058;
    temp_r0 = (M2C_FIELD((temp_r2 + (arg0 + M2C_FIELD((temp_r2 + (arg1 * 2)), u16 *, 0x3758))), u8 *, 0x1420) & 0x1F) - 0xF;
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
            data_0215d850 = 7;
            break;
        case 3:
            data_0215d850 = 0x10;
            break;
        case 4:
            data_0215d850 = 0x20;
            break;
    }
    func_020b9874((s8) data_0215d850);
    func_01ffa3dc(&data_021291b0, 7);
}
