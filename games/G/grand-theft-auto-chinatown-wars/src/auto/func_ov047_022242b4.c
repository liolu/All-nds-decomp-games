/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();                    /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ad640();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov047_02224384(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov047_02225fd8;

void func_ov047_022242b4(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r5;

    func_020af454();
    func_020abcc4(sp38, &data_021ec67c);
    temp_r5 = func_020a74d8(sp38);
    func_02016c74(sp38);
    if (temp_r5 != 0) {
        func_020abcc4(sp30, &data_021ec67c);
        func_020b8618(sp30, 0);
        func_02016c74(sp30);
    }
    if (func_020a74d8(arg0 + 0x24C) != 0) {
        func_020a7004(arg0 + 0x24C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020a71f4(arg0 + 0x24C, 1);
        func_020ad640(arg0 + 0x24C, 8);
    }
    func_020abc14(sp28, arg0 + 0x244);
    func_020b7848(sp20, arg0 + 0x24C);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov047_02225fd8));
    func_ov047_02224384(arg0 + 0x68, sp28, sp20, sp18);
    func_02002a58(sp18);
    func_02016c74(sp20);
    func_02016c68(sp28);
}
