/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov059_022229cc();                  /* extern */
s32 func_ov059_022248f8();            /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov059_02228fac;
extern M2C_UNK data_ov059_022299f8;

void func_ov059_022243e4(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abc14(sp8, func_ov059_022229cc(arg0 + 0x2F0, 0));
    temp_r5 = func_ov059_022248f8(arg0, sp8);
    func_02016c68(sp8);
    if (temp_r5 != 0) {
        func_020a3818(sp10, &data_ov059_02228fac);
        func_020ac720(func_ov059_022229cc(arg0 + 0x2F0, 0), sp10, 0x100000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_022299f8));
        func_020b61e8(&data_021ebfe2, 0x14, sp0);
        func_02002a58(sp0);
    }
}
