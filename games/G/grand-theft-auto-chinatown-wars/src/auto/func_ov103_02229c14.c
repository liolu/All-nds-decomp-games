/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ac32c();               /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_ov103_02222224(); /* extern */
M2C_UNK func_ov103_022291f4();                   /* extern */
M2C_UNK func_ov103_02229b00();                   /* extern */
s32 func_ov103_02229ccc();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222dad4;
extern M2C_UNK data_ov103_0222dae0;
extern M2C_UNK data_ov103_0222e2e8;

void func_ov103_02229c14(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov103_02229ccc(arg0 + 0x260) != 0) {
        func_ov103_022291f4(arg0 + 0x260);
    }
    if (func_020a74d8(arg0 + 0x1C8) != 0) {
        func_020abcc4(sp8, arg0 + 0x1C8);
        temp_r5 = func_020a74d8(sp8);
        func_02016c74(sp8);
        if (temp_r5 != 0) {
            func_020aced0(arg0 + 0x1C8);
            func_020ac32c(arg0 + 0x1C8, 0, 0);
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e2e8));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
    func_020a3818(sp10, &data_ov103_0222dae0);
    func_020a3818(sp1C, &data_ov103_0222dad4);
    func_ov103_02222224(arg0 + 0x32E4, sp1C, sp10);
    func_ov103_02229b00(arg0);
}
