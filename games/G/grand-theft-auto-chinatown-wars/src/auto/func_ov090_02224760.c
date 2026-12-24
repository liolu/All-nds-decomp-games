/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
s32 func_020a74d8();
void func_02001c54();
void func_020a6d30();
void func_020b40d4();
void func_020b7cc0();
void func_020a723c();
void func_020a71f4();
void func_020a6f74();
void func_020a75ac();
void func_020ad658();
void func_020b8c48();
void func_020b7848();
s32 func_ov090_02223a48();
void func_ov090_02221c9c();
void func_020acedc();
void func_02016c68();
void func_020abffc();
void func_020ac32c();
void func_ov090_02222690();
void func_02001970();
void func_ov090_02221cbc();
void func_ov090_02224a70();
void func_020b79c4();
void func_020b7d30();
void func_020b7b9c();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_02016cbc();
void func_ov090_02223f28();
void func_ov090_02224a80();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

s32 func_ov090_02224760(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    s32 sp8C[3];
    s32 sp84[2];
    s32 sp7C[2];
    s32 sp74[2];
    s32 sp6C[2];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r4;
    s32 temp_r4_2;

    func_020bcfa0(sp84, &data_021ebfe9, arg2, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp84);
    func_02016c74(sp84);
    if (func_020a74d8(arg0 + 0x1C) == 0) {
        return 0;
    }
    func_02001c54(arg0 + 0xB8, arg3);
    M2C_FIELD(arg0, s32 *, 0xC4) = arg4;
    func_020a6d30(arg0 + 0x1C, arg3, 0, 0);
    func_020b40d4(arg0 + 0x1C, arg4);
    func_020b7cc0(arg0 + 0x1C, 0xFF);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a71f4(arg0 + 0x1C, 1);
    func_020a6f74(arg0 + 0x1C, 0);
    func_020a75ac(arg0 + 0x1C, 0);
    M2C_FIELD(arg0, s32 *, 0xA8) = arg1;
    func_020ad658(arg0 + 0x1C, 8);
    func_020b8c48(arg0 + 0x1C, 3);
    if (arg6 == 0) {

    } else {
        func_020b7848(sp7C, arg0 + 0x1C);
        temp_r4 = func_ov090_02223a48(arg0 + 0x4C, 0x12, sp7C, 0);
        func_02016c74(sp7C);
        if (temp_r4 != 0) {
            func_ov090_02221c9c(sp74, arg0 + 0x4C);
            func_020acedc(sp74, 0x12);
            func_02016c68(sp74);
            func_ov090_02221c9c(sp6C, arg0 + 0x4C);
            func_020abffc(sp6C, 8, -1, 0);
            func_02016c68(sp6C);
            func_ov090_02221c9c(sp64, arg0 + 0x4C);
            func_020ac32c(sp64, 1, 0);
            func_02016c68(sp64);
            func_ov090_02221c9c(sp5C, arg0 + 0x4C);
            func_020a6f74(sp5C, 1);
            func_02016c68(sp5C);
            func_ov090_02221c9c(sp54, arg0 + 0x4C);
            func_020a75ac(sp54, 1);
            func_02016c68(sp54);
            func_ov090_02221c9c(sp4C, arg0 + 0x4C);
            func_ov090_02222690(sp4C, 8);
            func_02016c68(sp4C);
            func_02001970(sp48, 0x1000);
            func_ov090_02221cbc(arg0 + 0x4C, 5, 2, sp48);
            func_ov090_02224a70(arg0 + 0x30);
        }
        func_020b7848(sp40, arg0 + 0x1C);
        temp_r4_2 = func_ov090_02223a48(arg0 + 0x88, 0x12, sp40, 1);
        func_02016c74(sp40);
        if (temp_r4_2 != 0) {
            func_ov090_02221c9c(sp38, arg0 + 0x88);
            func_020acedc(sp38, 0x12);
            func_02016c68(sp38);
            func_ov090_02221c9c(sp30, arg0 + 0x88);
            func_020abffc(sp30, 8, -1, 0);
            func_02016c68(sp30);
            func_ov090_02221c9c(sp28, arg0 + 0x88);
            func_020ac32c(sp28, 1, 0);
            func_02016c68(sp28);
            func_ov090_02221c9c(sp20, arg0 + 0x88);
            func_020a6f74(sp20, 1);
            func_02016c68(sp20);
            func_ov090_02221c9c(sp18, arg0 + 0x88);
            func_ov090_02222690(sp18, 8);
            func_02016c68(sp18);
            func_02001970(sp48, 0x1000);
            func_ov090_02221cbc(arg0 + 0x88, 5, 2, sp48);
            func_ov090_02224a70(arg0 + 0x6C);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x150) = 6;
    func_020b79c4(arg0 + 0x1C, 0xD);
    func_020b7d30(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x150));
    func_020b7b9c(arg0 + 0x1C, 1);
    func_020a6b2c(sp10, arg0 + 0x1C);
    func_020a7e60(sp8C, &data_021ec7a8, sp10, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp8C);
    func_020aa800(sp8C);
    func_020a6bcc(sp10);
    func_02016cbc(arg0 + 0x134, arg5);
    M2C_FIELD(arg0, s8 *, 0xDD)  = 0;
    M2C_FIELD(arg0, s8 *, 0xDC)  = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    func_ov090_02223f28(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x14C) = 0;
    func_020b7848(sp8, arg0 + 0x1C);
    func_ov090_02224a80(arg0 + 0x154, sp8);
    func_02016c74(sp8);
    return 1;
}
