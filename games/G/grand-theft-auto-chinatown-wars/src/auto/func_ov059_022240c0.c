/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020ad194();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov059_022229cc();                  /* extern */
s32 func_ov059_022248f8();            /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_02229a18;

void func_ov059_022240c0(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abc14(sp10, func_ov059_022229cc(arg0 + 0x2F0, 1));
    temp_r5 = func_ov059_022248f8(arg0, sp10);
    func_02016c68(sp10);
    if (temp_r5 != 0) {
        func_ov059_022229cc(arg0 + 0x2F0, 1);
        func_020ad194();
        func_020ac7d0(func_ov059_022229cc(arg0 + 0x2F0, 1), 0x100000, 0);
        func_020a6b2c(sp8, &data_021ec67c);
        func_020a7514(func_ov059_022229cc(arg0 + 0x2F0, 1), sp8);
        func_020a6bcc(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_02229a18));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
}
