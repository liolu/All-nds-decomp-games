/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200ae60();                         /* extern */
M2C_UNK func_0200ae70();                         /* extern */
extern s32 data_027e027c;
extern s32 data_027e0280;
extern s32 data_027e0284;
extern s32 data_027e0288;

s32 func_02039128(void) {
    s32 temp_r4;
    s32 temp_r5;
    u16 temp_r5_2;

    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) != 0) {
        return 0;
    }
    temp_r4 = data_027e0280;
    func_0200ae70(data_027e0288);
    temp_r5 = data_027e027c;
    func_0200ae60(data_027e0288);
    temp_r5_2 =
        M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u16 *, 0x34);
    func_0200ae60(temp_r5);
    func_0200ae70(temp_r4);
    if ((temp_r5_2 == 0xE8) || (temp_r5_2 == 0xF2) || (temp_r5_2 == 0xF8)) {
        return 1;
    }
    return 0;
}
