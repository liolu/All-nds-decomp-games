/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af7e4();
void func_020a2e2c();
s32 func_020a1988();
s32 func_020a22d8();
void func_02001c44();
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
void func_020a6cf8();
void func_02001c54();
s32 func_020b40f4();
void func_020a6d30();
void func_020b40d4();
s32 func_020ad9e8();
void func_020ad988();
void func_020a17e8();
void func_02002008();
void func_020a1694();
void func_ov094_02221480();
extern M2C_UNK data_021ec67c;

void func_ov094_0222136c(void *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1C);
    func_020a2e2c(1, 0);
    if ((u32) func_020a22d8(func_020a1988(0)) < 0x10U) {
        func_02001c44(sp4C);
        func_020abcc4(sp2C, &data_021ec67c);
        temp_r5 = func_020a74d8(sp2C);
        func_02016c74(sp2C);
        if (temp_r5 != 0) {
            func_020abcc4(sp24, &data_021ec67c);
            func_020a6cf8(sp40, sp24);
            func_02001c54(sp4C, sp40);
            func_02016c74(sp24);
            func_020abcc4(sp1C, &data_021ec67c);
            temp_r5_2 = func_020b40f4(sp1C);
            func_02016c74(sp1C);
            func_020abcc4(sp14, &data_021ec67c);
            func_020a6d30(sp14, sp4C, 1, 1);
            func_02016c74(sp14);
            func_020abcc4(spC, &data_021ec67c);
            func_020b40d4(spC, temp_r5_2);
            func_02016c74(spC);
        }
        if (func_020ad9e8(&data_021ec67c) < 3) {
            func_020ad988(&data_021ec67c, 0, 0, 1, 1);
        }
        func_020a17e8(arg0 + 0x34, 1, 1, 0, 0, 0);
        func_02002008(sp8, 0x28);
        func_020a6cf8(sp34, &data_021ec67c);
        func_020a1694(arg0 + 0x34, sp34, sp8);
        func_020a17e8(arg0 + 0x34, 1, 1, 0, 0, 0);
        return;
    }
    func_ov094_02221480(arg0);
}
