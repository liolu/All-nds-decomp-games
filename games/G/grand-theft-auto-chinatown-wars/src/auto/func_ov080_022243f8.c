/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b8bfc();              /* extern */
M2C_UNK func_ov080_0222403c();        /* extern */
M2C_UNK func_ov080_02224044();                   /* extern */
M2C_UNK func_ov080_022244ec();        /* extern */
M2C_UNK func_ov080_022244f8();                   /* extern */
M2C_UNK func_ov080_02224514();        /* extern */
M2C_UNK func_ov080_02224520();                   /* extern */
extern M2C_UNK data_ov080_02229220;

void func_ov080_022243f8(s32 arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;

    func_020af454();
    func_ov080_022244ec(sp40, arg0 + 0x120);
    temp_r5 = func_020a74d8(sp40);
    func_02016c68(sp40);
    if (temp_r5 != 0) {
        func_ov080_022244f8(arg0 + 0x120);
    }
    func_ov080_02224514(sp38, arg0 + 0x120);
    temp_r5_2 = func_020a74d8(sp38);
    func_02016c74(sp38);
    if (temp_r5_2 != 0) {
        func_ov080_02224520(arg0 + 0x120);
    }
    func_ov080_0222403c(sp30, arg0 + 0xD8);
    temp_r5_3 = func_020a74d8(sp30);
    func_02016c74(sp30);
    if (temp_r5_3 != 0) {
        func_ov080_02224044(arg0 + 0xD8);
    }
    func_ov080_0222403c(sp28, arg0 + 0x94);
    temp_r5_4 = func_020a74d8(sp28);
    func_02016c74(sp28);
    if (temp_r5_4 != 0) {
        func_ov080_0222403c(sp20, arg0 + 0x94);
        func_020a7004(sp20, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_02016c74(sp20);
        func_ov080_0222403c(sp18, arg0 + 0x94);
        func_020b8bfc(sp18, 0x64);
        func_02016c74(sp18);
        func_ov080_02224044(arg0 + 0x94);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229220));
}
