/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020aadfc(); /* extern */
M2C_UNK func_020acd88();                      /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_020b9ecc();                  /* extern */
M2C_UNK func_020baf68();                      /* extern */
s32 func_020bb0b8();                          /* extern */
M2C_UNK func_020c07b4();         /* extern */
extern M2C_UNK data_02161f80;
extern M2C_UNK data_02161f90;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_0221873c;

void func_020b9ddc(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r1;
    s32 var_r4;

    func_020af454();
    func_020a8444(&data_021ec7a8);
    func_020a6b2c(sp18, arg0 + 0x34);
    func_020a7514(&data_021ec67c, sp18);
    func_020a6bcc(sp18);
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_020acd88(arg0 + 0x34);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020b9ecc(&data_ov000_0221873c, M2C_FIELD(arg0, s32 *, 0x1C));
    func_020c07b4(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x1C), 1);
    M2C_FIELD(arg0, s8 *, 0x26) = 1;
    func_020baf68(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
    var_r4  = temp_r1 + 0x38A;
    if ((temp_r1 >= 0x51) || (temp_r1 == 0x50)) {
        var_r4 = 0x3DA;
    }
    if ((func_020bb0b8(arg0) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) != 0x50)) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_02161f80));
        func_020aadfc(&data_021ebfe3, sp10, var_r4, M2C_FIELD(arg0, s32 *, 0x40), 0, 0);
        func_02002a58(sp10);
        return;
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_02161f90));
    func_020aadfc(&data_021ebfe3, sp8, var_r4, M2C_FIELD(arg0, s32 *, 0x40), 0, 0);
    func_02002a58(sp8);
}
