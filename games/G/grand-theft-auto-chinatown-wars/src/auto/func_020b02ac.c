/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a68();               /* extern */
M2C_UNK func_020abe58(); /* extern */
s32 func_020b0384();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b79c4();                    /* extern */
s32 func_020b7bf4();                             /* extern */
M2C_UNK func_020b884c();               /* extern */
s32 func_020bfc3c();                       /* extern */
M2C_UNK func_020c0238();        /* extern */
M2C_UNK func_020c13d4();              /* extern */
extern M2C_UNK data_02162358;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_020b02ac(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    func_020a1a68(func_020a1988(0), 0, 0);
    func_020b7848(sp10, arg0 + 0x38);
    func_020abe58(&data_021ec67c, sp10, 0, 0);
    func_02016c74(sp10);
    func_020a1a68(func_020a1988(0), 1, 0);
    func_020b7848(sp8, arg0 + 0x38);
    func_020c0238(&data_021ebfe9, sp8);
    func_02016c74(sp8);
    func_020b79c4(arg0 + 0x38, 0xD);
    var_r5 = 0x23;
    if (func_020b7bf4(arg0 + 0x38) == 1) {
        var_r5 = 0x5A;
    }
    if (func_020b0384(arg0) != 0) {
        func_020b884c(arg0 + 0x38, 8, var_r5);
    } else {
        func_020b884c(arg0 + 0x38, 7, var_r5);
    }
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_020c13d4(&data_021ebfe9, 0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162358));
    func_020b61e8(&data_021ebfe2, var_r5, sp0);
    func_02002a58(sp0);
}
