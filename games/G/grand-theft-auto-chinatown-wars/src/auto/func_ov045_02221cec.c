/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6e68();         /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov045_02221d7c(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov045_02227170;
extern M2C_UNK data_ov045_02227178;
extern M2C_UNK data_ov045_02227180;

void func_ov045_02221cec(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a6e68(spC, arg0 + 0x74, arg0 + 0xA0);
        func_02001970(sp8, 0x1800);
        if (func_ov045_02221d7c(arg0, spC, sp8) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov045_02227180));
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov045_02227178));
        func_020b61e8(&data_021ebfe2, 3, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov045_02227170));
}
