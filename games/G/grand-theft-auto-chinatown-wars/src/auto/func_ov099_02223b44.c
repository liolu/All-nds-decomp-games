/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_ov099_022237e0();         /* extern */
s32 func_ov099_02226b28(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov099_02228310;
extern M2C_UNK data_ov099_02228318;

void func_ov099_02223b44(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;
    s32 var_r5_2;

    func_ov099_022237e0(arg0 + 0x1C, 9, 3);
    func_020abcc4(sp20, arg0 + 0x1C);
    if (func_020a74d8(sp20) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp20);
    if (var_r5 != 0) {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 1);
        func_020a6b2c(sp18, &data_021ec67c);
        func_020a7514(arg0 + 0x1C, sp18);
        func_020a6bcc(sp18);
    }
    func_020abc14(sp10, arg0 + 0x1C);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov099_02228318));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228310));
    if (func_ov099_02226b28(sp10, sp8, sp0) == 0) {
        var_r5_2 = 1;
    } else {
        var_r5_2 = 0;
    }
    func_02002a58(sp0);
    func_02002a58(sp8);
    func_02016c68(sp10);
    if (var_r5_2 == 0) {
        M2C_FIELD(arg0, s8 *, 0x69) = 1;
        M2C_FIELD(arg0, s8 *, 0x68) = 0;
    }
}
