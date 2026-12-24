/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202b014();  /* extern */
s32 func_0202b024(); /* extern */
M2C_UNK func_0202f368();                            /* extern */
extern s32 data_020b8bec[];
extern s32 data_0210ef28;
extern s32 data_0210ef60[];
extern M2C_UNK data_0210efd4;
extern M2C_UNK data_0210f03c;

void func_0204624c(void) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r10;
    s32 var_r10;
    s32 var_r9;

    func_0202f368();
    temp_r0                               = func_0202b024(1, &data_0210efd4, 0, -1, 0x1000);
    M2C_FIELD(data_0210ef60, s32 *, 0x68) = temp_r0;
    func_0202b014(temp_r0, 0x80, 0x60, 0x32);
    temp_r0_2                             = func_0202b024(1, &data_0210f03c, 0xB, -1, 0x2000);
    M2C_FIELD(data_0210ef60, s32 *, 0x50) = temp_r0_2;
    func_0202b014(temp_r0_2, -0x64, 0xB0, 0x30);
    var_r10 = 0;
    do {
        data_0210ef60[var_r10] = func_0202b024(1, &data_0210f03c, 0xE, -1, 0x2000);
        func_0202b014(data_0210ef60[var_r10], -0x64, 0xB0, 0x30);
        var_r10 += 1;
    } while (var_r10 < 0x14);
    if (data_020b8bec[data_0210ef28] == 1) {
        var_r9 = 0;
        sp4    = 0x30;
        do {
            temp_r10                = var_r9 + 0x15;
            data_0210ef60[temp_r10] = func_0202b024(1, &data_0210f03c, 0x14, -1, 0x2000);
            func_0202b014(data_0210ef60[temp_r10], -0x64, 0xB0, sp4);
            var_r9 += 1;
        } while (var_r9 < 5);
    }
    temp_r0_3                             = func_0202b024(1, &data_0210f03c, 0x15, -1, 0x1000);
    M2C_FIELD(data_0210ef60, s32 *, 0x6C) = temp_r0_3;
    func_0202b014(temp_r0_3, 0x1E, 0xA0, 0x30);
    temp_r0_4                             = func_0202b024(1, &data_0210f03c, 0x17, -1, 0);
    M2C_FIELD(data_0210ef60, s32 *, 0x70) = temp_r0_4;
    func_0202b014(temp_r0_4, 0x80, 0x83, 2);
}
