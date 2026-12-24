/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov000_0220dc40(); /* extern */
extern M2C_UNK data_ov000_02214868;
extern M2C_UNK data_ov000_02214898;
extern M2C_UNK data_ov000_022148b0;
extern M2C_UNK data_ov000_022148bc;
extern M2C_UNK data_ov000_022148c8;
extern M2C_UNK data_ov000_022148d4;
extern M2C_UNK data_ov000_022148ec;
extern M2C_UNK data_ov000_02214904;
extern M2C_UNK data_ov000_02214910;
extern M2C_UNK data_ov000_02214928;
extern M2C_UNK data_ov000_02214940;
extern M2C_UNK data_ov000_02214958;
extern M2C_UNK data_ov000_022167bc;
extern M2C_UNK data_ov000_02217200;

void func_ov000_0220da8c(void *arg0) {
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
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

    func_02016cf0(arg0, &data_ov000_02217200);
    M2C_FIELD(arg0, s8 *, 0x1C)   = 1;
    M2C_FIELD(arg0, s32 *, 0x290) = -1;
    func_02002008(sp30, -0x5A);
    func_020a3818(spB0, &data_ov000_022148b0);
    func_02002008(sp34, -0x5A);
    func_020a3818(spBC, &data_ov000_02214868);
    func_ov000_0220dc40(arg0 + 0x20, spBC, sp34, spB0, sp30, 0);
    func_02002008(sp28, -0x5A);
    func_020a3818(sp98, &data_ov000_022148bc);
    func_02002008(sp2C, -0x5A);
    func_020a3818(spA4, &data_ov000_02214898);
    func_ov000_0220dc40(arg0 + 0x88, spA4, sp2C, sp98, sp28, 1);
    func_02002008(sp20, 0x5A);
    func_020a3818(sp80, &data_ov000_02214904);
    func_02002008(sp24, 0x5A);
    func_020a3818(sp8C, &data_ov000_022148d4);
    func_ov000_0220dc40(arg0 + 0xF0, sp8C, sp24, sp80, sp20, 2);
    func_02002008(sp18, 0x5A);
    func_020a3818(sp68, &data_ov000_022148ec);
    func_02002008(sp1C, 0x5A);
    func_020a3818(sp74, &data_ov000_022148c8);
    func_ov000_0220dc40(arg0 + 0x158, sp74, sp1C, sp68, sp18, 3);
    func_02002008(sp10, 0);
    func_020a3818(sp50, &data_ov000_02214940);
    func_02002008(sp14, 0);
    func_020a3818(sp5C, &data_ov000_02214910);
    func_ov000_0220dc40(arg0 + 0x1C0, sp5C, sp14, sp50, sp10, 4);
    func_02002008(sp8, 0xB4);
    func_020a3818(sp38, &data_ov000_02214928);
    func_02002008(spC, 0xB4);
    func_020a3818(sp44, &data_ov000_02214958);
    func_ov000_0220dc40(arg0 + 0x228, sp44, spC, sp38, sp8, 5);
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_022167bc));
}
