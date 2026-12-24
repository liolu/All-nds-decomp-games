/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_02001960();
s32 func_ov014_02220c1c();
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
void func_020abe24();
void func_020abd84();
void func_02001ff8();
void func_020a7564();
void func_020170a4();
void func_020a7298();
s32 func_02002010();
void func_02001c54();
s32 func_ov014_022213f8();
void func_02001970();
void func_020b400c();
s32 func_020a1988();
void func_020a1bd0();
void func_020a2660();
void func_020a6b2c();
void func_020a1ef8();
void func_020a6bcc();
void func_ov014_02221264();
extern M2C_UNK data_021ec67c;

void func_ov014_022247d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r4;

    func_020af454(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    func_02001960(arg0 + 0x5C, arg4);
    if ((M2C_FIELD(arg0, s32 *, 0x1C) == 0) || (func_ov014_02220c1c(arg4, 0) != 0)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 2;
    func_020abcc4(sp18, &data_021ec67c);
    temp_r4 = func_020a74d8(sp18);
    func_02016c74(sp18);
    if (temp_r4 != 0) {
        func_020abe24(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x28)), 1, 1);
    } else {
        func_020abd84(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x28)), 1);
    }
    func_02001ff8(sp38, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x2C)));
    func_020a7564(&data_021ec67c, sp38);
    func_020170a4(1);
    func_020a7298(&data_021ec67c, 0);
    func_02002010(arg0 + 0x48, 0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    func_02001c54(arg0 + 0x50, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x28)));
    func_02001ff8(sp20, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x2C)));
    func_02001ff8(sp2C, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x28)));
    M2C_FIELD(arg0, s32 *, 0x38) = func_ov014_022213f8(arg0, sp2C, sp20, arg0 + 0x3C, arg0 + 0x34);
    func_02001ff8(sp44, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x28)));
    func_02001970(sp14, 0x2D000);
    func_02001960(&sp44[2], sp14);
    func_020b400c(spC, &data_021ec67c);
    func_020a1bd0(func_020a1988(0), sp44, spC, 0, 0);
    func_020a2660(spC);
    func_020a6b2c(sp4, &data_021ec67c);
    func_020a1ef8(func_020a1988(0), 2, sp4, 0);
    func_020a6bcc(sp4);
    func_ov014_02221264(arg0);
}
