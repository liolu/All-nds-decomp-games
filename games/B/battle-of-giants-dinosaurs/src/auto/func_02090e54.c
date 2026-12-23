/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001028();         /* extern */
M2C_UNK func_020010c4();         /* extern */
M2C_UNK func_020086f4();     /* extern */
M2C_UNK func_02070490(); /* extern */

void *func_02090e54(void *arg0, void *arg1) {
    M2C_UNK spD0;
    M2C_UNK spCC;
    M2C_UNK spC8;
    M2C_UNK spC4;
    s32 spC0;
    s32 spBC;
    s32 spB8;
    s32 spB4;
    s32 spB0;
    s32 spAC;
    s32 spA8;
    s32 spA4;
    s32 spA0;
    s32 sp9C;
    s32 sp98;
    s32 sp94;
    s32 sp90;
    s32 sp8C;
    s32 sp88;
    s32 sp84;
    s32 sp80;
    s32 sp7C;
    s32 sp78;
    s32 sp74;
    s32 sp70;
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 sp50;
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;

    spB4 = M2C_FIELD(arg0, s32 *, 0xC);
    spB8 = M2C_FIELD(arg0, s32 *, 8);
    spBC = M2C_FIELD(arg0, s32 *, 4);
    spC0 = M2C_FIELD(arg0, s32 *, 0);
    func_02070490(&spC4, &spC0, &spBC, &spB8, &spB4);
    sp88 = M2C_FIELD(arg1, s32 *, 4);
    sp90 = M2C_FIELD(arg1, s32 *, 8);
    sp98 = M2C_FIELD(arg1, s32 *, 0xC);
    spA0 = M2C_FIELD(arg1, s32 *, 0);
    func_020086f4(&spA4, &spD0, &spA0);
    func_020086f4(&sp9C, &spC4, &sp98);
    func_020010c4(&spA8, &spA4, &sp9C);
    func_020086f4(&sp94, &spC8, &sp90);
    func_020010c4(&spAC, &spA8, &sp94);
    func_020086f4(&sp8C, &spCC, &sp88);
    func_02001028(&spB0, &spAC, &sp8C);
    M2C_FIELD(arg0, s32 *, 0) = spB0;
    sp5C                      = M2C_FIELD(arg1, s32 *, 0);
    sp64                      = M2C_FIELD(arg1, s32 *, 0xC);
    sp6C                      = M2C_FIELD(arg1, s32 *, 8);
    sp74                      = M2C_FIELD(arg1, s32 *, 4);
    func_020086f4(&sp78, &spD0, &sp74);
    func_020086f4(&sp70, &spC4, &sp6C);
    func_02001028(&sp7C, &sp78, &sp70);
    func_020086f4(&sp68, &spC8, &sp64);
    func_020010c4(&sp80, &sp7C, &sp68);
    func_020086f4(&sp60, &spCC, &sp5C);
    func_020010c4(&sp84, &sp80, &sp60);
    M2C_FIELD(arg0, s32 *, 4) = sp84;
    sp30                      = M2C_FIELD(arg1, s32 *, 0xC);
    sp38                      = M2C_FIELD(arg1, s32 *, 0);
    sp40                      = M2C_FIELD(arg1, s32 *, 4);
    sp48                      = M2C_FIELD(arg1, s32 *, 8);
    func_020086f4(&sp4C, &spD0, &sp48);
    func_020086f4(&sp44, &spC4, &sp40);
    func_020010c4(&sp50, &sp4C, &sp44);
    func_020086f4(&sp3C, &spC8, &sp38);
    func_02001028(&sp54, &sp50, &sp3C);
    func_020086f4(&sp34, &spCC, &sp30);
    func_020010c4(&sp58, &sp54, &sp34);
    M2C_FIELD(arg0, s32 *, 8) = sp58;
    sp4                       = M2C_FIELD(arg1, s32 *, 8);
    spC                       = M2C_FIELD(arg1, s32 *, 4);
    sp14                      = M2C_FIELD(arg1, s32 *, 0);
    sp1C                      = M2C_FIELD(arg1, s32 *, 0xC);
    func_020086f4(&sp20, &spD0, &sp1C);
    func_020086f4(&sp18, &spC4, &sp14);
    func_02001028(&sp24, &sp20, &sp18);
    func_020086f4(&sp10, &spC8, &spC);
    func_02001028(&sp28, &sp24, &sp10);
    func_020086f4(&sp8, &spCC, &sp4);
    func_02001028(&sp2C, &sp28, &sp8);
    M2C_FIELD(arg0, s32 *, 0xC) = sp2C;
    return arg0;
}
