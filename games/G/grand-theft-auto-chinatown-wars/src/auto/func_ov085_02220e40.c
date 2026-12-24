/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a2b44();           /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_020abbdc(); /* extern */
M2C_UNK func_ov085_02221060(); /* extern */
M2C_UNK func_ov085_0222107c();             /* extern */
void *func_ov085_02221084();             /* extern */

void func_ov085_02220e40(void *arg0) {
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 var_r4;
    s32 var_r4_2;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;

    func_02002008(sp48, 0);
    func_02002008(sp4C, 0);
    func_02002008(sp50, 0);
    func_02001c34(spCC, sp50, sp4C, sp48);
    if (M2C_FIELD(arg0, u8 *, 0x1C0) == 0) {
        func_02002008(sp3C, 0x18);
        func_02002008(sp44, 0);
        func_02001970(sp40, 0xFFFFB800);
        func_02001c34(spB4, sp44, sp40, sp3C);
        temp_r4 = func_ov085_02221084(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x1A4));
        func_020a6e68(spC0, arg0 + 0x1C, spB4);
        func_02001c54(temp_r4, spC0);
        func_02002008(sp30, 0);
        func_02002008(sp38, 0);
        func_02001970(sp34, 0xFFFFC000);
        func_02001c34(sp9C, sp38, sp34, sp30);
        temp_r4_2 = func_ov085_02221084(arg0 + 0xE4, M2C_FIELD(arg0, s32 *, 0x1A4));
        func_020a6e68(spA8, arg0 + 0x1C, sp9C);
        func_02001c54(temp_r4_2, spA8);
    } else {
        func_02002008(sp24, 0x1E);
        func_02002008(sp2C, 0);
        func_02001970(sp28, 0xFFFFB800);
        func_02001c34(sp84, sp2C, sp28, sp24);
        temp_r4_3 = func_ov085_02221084(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x1A4));
        func_020a6e68(sp90, arg0 + 0x1C, sp84);
        func_02001c54(temp_r4_3, sp90);
        func_02002008(sp18, 0);
        func_02002008(sp20, 0);
        func_02001970(sp1C, 0xFFFFC000);
        func_02001c34(sp6C, sp20, sp1C, sp18);
        temp_r4_4 = func_ov085_02221084(arg0 + 0xE4, M2C_FIELD(arg0, s32 *, 0x1A4));
        func_020a6e68(sp78, arg0 + 0x1C, sp6C);
        func_02001c54(temp_r4_4, sp78);
    }
    M2C_FIELD(arg0, s32 *, 0x1A4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1A4) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1A4) >= 0x10) {
        M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    }
    var_r4 = 0;
    do {
        func_020a2b44(spCC, func_ov085_02221084(arg0 + 0x24, var_r4));
        var_r4 += 1;
    } while (var_r4 < 0x10);
    func_02001970(sp10, 0x1000);
    func_02001970(spC, 0x10000);
    func_020abbdc(sp14, sp10, spC);
    func_ov085_02221060(sp60, spCC, sp14);
    func_02001c54(arg0 + 0x1A8, sp60);
    func_ov085_0222107c(spCC);
    var_r4_2 = 0;
    do {
        func_020a2b44(spCC, func_ov085_02221084(arg0 + 0xE4, var_r4_2));
        var_r4_2 += 1;
    } while (var_r4_2 < 0x10);
    func_02001970(sp4, 0x1000);
    func_02001970(sp0, 0x10000);
    func_020abbdc(sp8, sp4, sp0);
    func_ov085_02221060(sp54, spCC, sp8);
    func_02001c54(arg0 + 0x1B4, sp54);
}
