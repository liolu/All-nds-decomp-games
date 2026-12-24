/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov109_02225878();                       /* extern */
M2C_UNK func_ov109_02226928();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222f4d0;
extern M2C_UNK data_ov109_0222f500;

void func_ov109_02228ab0(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov109_02225878(arg0 + 0x1C) != 0) {
        func_ov109_02226928(spC, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov109_0222f500));
        func_02002008(sp8, 0x28);
        func_020a7600(spC, &data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(spC);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f4d0));
}
