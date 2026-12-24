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
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();         /* extern */
s32 func_ov108_02225e38();                       /* extern */
M2C_UNK func_ov108_02225e44();        /* extern */
extern M2C_UNK data_ov108_0222dc10;

void func_ov108_02225fac(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov108_02225e38(arg0 + 0x1C) != 0) {
        func_ov108_02225e44(sp14, arg0 + 0x1C);
        func_020ac720(sp14, arg0 + 0x134, 0x20100000);
        func_02016c68(sp14);
        func_ov108_02225e44(spC, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222dc10));
        func_02002008(sp8, 2);
        func_020a7674(spC, arg0 + 0x134, sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(spC);
    }
}
