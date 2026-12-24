/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a1694();      /* extern */
M2C_UNK func_020a68dc();           /* extern */
M2C_UNK func_020a6984();           /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6d30();       /* extern */
M2C_UNK func_020a719c();                 /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_ov104_022257e0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov104_0222bbe8;
extern M2C_UNK data_ov104_0222bbf0;
extern M2C_UNK data_ov104_0222bbf8;

void func_ov104_02225a90(void *arg0, s32 arg1, s32 arg2) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_ov104_022257e0(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    func_02001970(sp38, 0x5000);
    func_020a1694(arg0 + 0x24, arg1, sp38);
    func_020bd22c(sp30, &data_021ebfe9, 0xF, 0);
    func_020a68dc(arg0 + 0x1C, sp30);
    func_02016cf4(sp30);
    func_020a6d30(arg0 + 0x1C, arg1, 0, 0);
    func_020a719c(arg0 + 0x1C, 1);
    func_02001970(sp2C, 0);
    func_020a6984(arg0 + 0x1C, sp2C);
    func_020a6b2c(sp24, arg0 + 0x1C);
    func_020a7e60(sp48, &data_021ec7a8, sp24, 4, 1);
    func_020aa8d0(arg0 + 0x2C, sp48);
    func_020aa800(sp48);
    func_020a6bcc(sp24);
    func_020aa758(sp3C, arg0 + 0x2C);
    func_02001970(sp20, 0xC00);
    func_020a7f1c(&data_021ec7a8, sp3C, 6, 2, sp20, 0);
    func_020aa800(sp3C);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov104_0222bbf8));
    func_020a77b0(arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov104_0222bbf0));
    func_020a7770(&data_021ec67c, arg0 + 0x24, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov104_0222bbe8));
    func_020b61e8(&data_021ebfe2, 0x12C, sp8);
    func_02002a58(sp8);
}
