/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_0209a8ec();        /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6c64();                         /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75d0();           /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a7790();   /* extern */
M2C_UNK func_020a77b0();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov092_02226448;
extern M2C_UNK data_ov092_02226450;
extern M2C_UNK data_ov092_02226458;
extern M2C_UNK data_ov092_02226460;

void func_ov092_02224ea8(void *arg0, s32 arg1, s32 arg2) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020a6c64(arg0 + 0x1C);
    func_02016cbc(arg0 + 0x24, arg2);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov092_02226460));
    func_020a77b0(arg0 + 0x1C, sp30);
    func_02002a58(sp30);
    func_02002008(sp2C, 1);
    func_020a6cf8(sp44, arg0 + 0x1C);
    func_020a1694(arg0 + 0x38, sp44, sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov092_02226458));
    func_020a7790(arg0 + 0x1C, arg0 + 0x38, sp24);
    func_02002a58(sp24);
    func_020a6b2c(sp1C, arg0 + 0x1C);
    func_0209a8ec(sp14, sp1C);
    temp_r5 = func_020a74d8(sp14);
    func_02016c68(sp14);
    func_020a6bcc(sp1C);
    if (temp_r5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x2C) = 1;
        func_02002008(sp10, 4);
        func_020a6cf8(sp38, arg0 + 0x1C);
        func_020a1694(arg0 + 0x30, sp38, sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov092_02226450));
        func_020a7770(&data_021ec67c, arg0 + 0x30, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_02226448));
        func_020a75d0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
}
