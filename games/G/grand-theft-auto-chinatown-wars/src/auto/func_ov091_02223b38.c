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
M2C_UNK func_020a6ff0();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020ac084();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_ov091_02223c58();        /* extern */
M2C_UNK func_ov091_02223c64();                   /* extern */
M2C_UNK func_ov091_02223c80(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov091_02226dc4;
extern M2C_UNK data_ov091_02226df4;
extern M2C_UNK data_ov091_02227720;

void func_ov091_02223b38(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if (func_020a74d8(arg0 + 0x4D8) != 0) {
        func_020b8618(arg0 + 0x4D8, 1);
    }
    func_ov091_02223c58(sp30, arg0 + 0x300);
    temp_r5 = func_020a74d8(sp30);
    func_02016c68(sp30);
    if (temp_r5 != 0) {
        func_ov091_02223c64(arg0 + 0x3A8);
        func_ov091_02223c58(sp28, arg0 + 0x300);
        func_020a6ff0(sp28);
        func_02016c68(sp28);
        func_ov091_02223c58(sp20, arg0 + 0x300);
        func_020ac084(sp20);
        func_02016c68(sp20);
        func_ov091_02223c58(sp18, arg0 + 0x300);
        func_020a3818(sp44, &data_ov091_02226df4);
        func_020abe24(sp18, sp44, 1, 1);
        func_02016c68(sp18);
        func_ov091_02223c58(sp10, arg0 + 0x300);
        func_020abdb8(sp10, 0xB4);
        func_02016c68(sp10);
    }
    func_020a3818(sp38, &data_ov091_02226dc4);
    func_020abe24(&data_021ec67c, sp38, 1, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov091_02227720));
    func_ov091_02223c58(sp0, arg0 + 0x300);
    func_ov091_02223c80(arg0 + 0x548, sp8, sp0);
    func_02016c68(sp0);
    func_02002a58(sp8);
}
