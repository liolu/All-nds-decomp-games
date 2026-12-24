/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a2b44();              /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b40d4();                 /* extern */
s32 func_020b4410();             /* extern */
M2C_UNK func_ov095_02222820();                /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov095_02226414(void *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0xBC) = 0;
    func_02002008(sp8, -3);
    func_02002008(spC, 0);
    func_02001970(sp4, 0x4800);
    func_02001c34(sp1C, spC, sp8, sp4);
    func_020a6e68(sp28, arg0 + 0x8C, sp1C);
    func_02001c54(arg0 + 0x24, sp28);
    func_02001c54(arg0 + 0x30, arg0 + 0x24);
    func_02001970(sp0, 0xFFFEC000);
    func_02001960(arg0 + 0x2C, sp0);
    func_020a2b44(arg0 + 0x24, arg0 + 0x48);
    func_020a6d30(arg0 + 0x94, arg0 + 0x24, 0, 0);
    func_020b40d4(arg0 + 0x94, M2C_FIELD(arg0, s32 *, 0xB0));
    func_020a6cf8(sp10, arg0 + 0x84);
    func_02001c54(arg0 + 0x54, sp10);
    M2C_FIELD(arg0, s32 *, 0xB4) = func_020b4410(&data_021ebfe8, 0x34E, 0x7F);
    func_ov095_02222820(arg0);
}
