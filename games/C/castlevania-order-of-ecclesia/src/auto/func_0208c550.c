/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02006f8c();          /* extern */
M2C_UNK func_02008c18();     /* extern */
extern s32 data_020f4634;
extern M2C_UNK data_021527d8;
extern M2C_UNK data_ov039_022bd068;
extern M2C_UNK data_ov039_022c05c0;
extern M2C_UNK data_ov039_022c0f20;

void func_0208c550(void) {
    s32 var_r8;

    data_020f4634                          = -1;
    M2C_FIELD(&data_021527d8, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021527d8, s32 *, 8)    = 0;
    M2C_FIELD(&data_021527d8, s32 *, 0x10) = 0;
    M2C_FIELD(&data_021527d8, s8 *, 4)     = 0;
    M2C_FIELD(&data_021527d8, s8 *, 5)     = 0;
    M2C_FIELD(&data_021527d8, s8 *, 1)     = 0;
    M2C_FIELD(&data_021527d8, s8 *, 0)     = 0;
    M2C_FIELD(&data_021527d8, s8 *, 3)     = 0;
    func_02006f8c(&data_ov039_022c05c0, 0x188);
    func_02008c18(&data_ov039_022c05c0, 0, 0x188);
    var_r8 = 0;
    do {
        func_02006f8c(*((M2C_UNK *) ((s8 *) &data_ov039_022bd068 + (var_r8 * 4))), 0x188);
        func_02008c18(*((M2C_UNK *) ((s8 *) &data_ov039_022bd068 + (var_r8 * 4))), 0, 0x188);
        var_r8 += 1;
    } while (var_r8 < 3);
    func_02006f8c(&data_ov039_022c0f20, 0x70);
    func_02008c18(&data_ov039_022c0f20, 0, 0x70);
}
