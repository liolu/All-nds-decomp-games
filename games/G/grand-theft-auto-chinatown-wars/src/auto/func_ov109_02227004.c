/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f4c();                       /* extern */
M2C_UNK func_020ac32c();         /* extern */
M2C_UNK func_020ace88();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */
M2C_UNK func_ov109_0222642c(); /* extern */
M2C_UNK func_ov109_022270c4();        /* extern */
extern M2C_UNK data_ov109_0222f5c0;

void func_ov109_02227004(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov109_022260bc(sp28, arg0 + 0x1C);
    func_020b400c(sp20, sp28);
    func_ov109_0222642c(arg0 + 0x120, sp20, 0x96, 0x12C);
    func_020a2660(sp20);
    func_02016c68(sp28);
    func_02016c80(arg0 + 0x110);
    func_ov109_022260bc(sp18, arg0 + 0x1C);
    temp_r5 = func_020a6f4c(sp18);
    func_02016c68(sp18);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f5c0));
        return;
    }
    func_020b7848(sp10, arg0 + 0xE0);
    func_ov109_022270c4(arg0 + 0x188, sp10);
    func_02016c74(sp10);
    func_ov109_022260bc(sp8, arg0 + 0x1C);
    func_020ace88(sp8, 0xD);
    func_02016c68(sp8);
    func_ov109_022260bc(sp0, arg0 + 0x1C);
    func_020ac32c(sp0, 1, 0);
    func_02016c68(sp0);
}
