/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202b014(); /* extern */
s32 func_0202b024(); /* extern */
M2C_UNK func_0202f368();                            /* extern */
extern s32 data_0210f8a8[];
extern M2C_UNK data_0210f900;
extern M2C_UNK data_0210f968;

void func_02049a00(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r10;

    func_0202f368();
    temp_r0                               = func_0202b024(1, &data_0210f900, 0, -1, 0);
    M2C_FIELD(data_0210f8a8, s32 *, 0x50) = temp_r0;
    func_0202b014(temp_r0, 0x80, 0x60, 0x18);
    for (var_r10 = 1; var_r10 < 0x14; var_r10 += 1) {
        data_0210f8a8[var_r10] = func_0202b024(1, &data_0210f968, 7, -1, 0x2000);
        func_0202b014(data_0210f8a8[var_r10], -0x64, 0x10, 0x17);
    }
    temp_r0_2                          = func_0202b024(1, &data_0210f968, 0xC, -1, 0x2000);
    M2C_FIELD(data_0210f8a8, s32 *, 0) = temp_r0_2;
    func_0202b014(temp_r0_2, 0x80, 0x60, 0x17);
    temp_r0_3                             = func_0202b024(1, &data_0210f968, 0xD, -1, 0);
    M2C_FIELD(data_0210f8a8, s32 *, 0x54) = temp_r0_3;
    func_0202b014(temp_r0_3, 0x1E, 0xA0, 0x17);
}
