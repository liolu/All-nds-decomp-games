/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6e68();   /* extern */
s32 func_020abebc();                             /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov068_02220f08();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov068_0222bac0;
extern M2C_UNK data_ov068_0222be10;

void func_ov068_02221c34(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_ov068_02220f08();
    if (func_020abebc(arg0 + 0x1C) != 0) {
        func_02002008(sp8, 0);
        func_02002008(spC, func_020b7774(-4, 4));
        func_02002008(sp10, func_020b7774(-4, 4));
        func_02001c34(sp14, sp10, spC, sp8);
        func_020a6e68(sp20, arg0 + 0x1C, sp14);
        func_020ac720(arg0 + 0x1C, sp20, 0x60100000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222bac0));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x14, 0x1E), sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222be10));
}
