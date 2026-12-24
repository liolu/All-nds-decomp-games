/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov039_02223a44(); /* extern */
void *func_ov039_02223c78();             /* extern */
M2C_UNK func_ov039_02223c80();     /* extern */
s32 func_ov039_02223cb4();               /* extern */
extern M2C_UNK data_021ec7a8;
extern s32 data_ov039_02226ef0;
extern M2C_UNK data_ov039_02226f48;

void func_ov039_022238d4(void *arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;

    if ((M2C_FIELD(arg0, u8 *, 0x70A) != 0) || (M2C_FIELD(arg0, u8 *, 0x709) == 0)) {
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xC8, 1, 1, 1, 1);
    func_02002008(sp30, 0);
    func_02002008(sp34, 3);
    func_02002008(sp38, -6);
    func_02001c34(sp78, sp38, sp34, sp30);
    func_02001c54(func_ov039_02223c78(arg0 + 0x6B0, 0), sp78);
    func_02002008(sp24, 0);
    func_02002008(sp28, 2);
    func_02002008(sp2C, 6);
    func_02001c34(sp6C, sp2C, sp28, sp24);
    func_02001c54(func_ov039_02223c78(arg0 + 0x6B0, 1), sp6C);
    func_02002008(sp18, 0);
    func_02002008(sp1C, -3);
    func_02002008(sp20, 6);
    func_02001c34(sp60, sp20, sp1C, sp18);
    func_02001c54(func_ov039_02223c78(arg0 + 0x6B0, 2), sp60);
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14D8) > 0) {
        var_r7 = &data_ov039_02226f48;
        var_r6 = &data_ov039_02226ef0;
        do {
            func_ov039_02223c80(sp10, arg0 + 0x1538);
            func_02001ff8(sp3C, arg0 + 0x150C);
            func_02001ff8(sp48, func_ov039_02223c78(arg0 + 0x6B0, var_r4));
            func_020a3818(sp54, var_r7);
            func_ov039_02223a44(func_ov039_02223cb4(arg0 + 0x494, var_r4), sp10, sp54, *var_r6, sp48, sp3C);
            func_020b01b8(sp10);
            var_r4 += 1;
            var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
            var_r6 = (s32 *) ((s8 *) var_r6 + 4);
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x14D8));
    }
    M2C_FIELD(arg0, u8 *, 0x70A) = 1U;
}
