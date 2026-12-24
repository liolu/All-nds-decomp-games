/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov093_02226fbc();
s32 func_020a74d8();
void func_020abcc4();
s32 func_020a6c54();
void func_02016c74();
void func_020af454();
void func_ov093_02221128();
void func_020b8618();
void func_020ad988();
void func_020b7848();
void func_ov093_02226fc8();
void func_01fff558();
void func_ov093_02226fd4();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a2c8;
extern M2C_UNK data_ov093_0222a2d0;

void func_ov093_02226f00(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;

    func_ov093_02226fbc(sp24, arg0 + 0x238);
    if (func_020a74d8(sp24) != 0) {
        func_020abcc4(sp1C, &data_021ec67c);
        temp_r5 = func_020a6c54(sp1C, sp24);
        func_02016c74(sp1C);
        if (temp_r5 != 0) {
            func_020af454(arg0);
            func_ov093_02221128(arg0 + 0x1D8);
            func_020b8618(sp24, 1);
            func_020ad988(&data_021ec67c, 0, 0, 1, 1);
            func_020b7848(sp14, sp24);
            func_ov093_02226fc8(arg0 + 0xAC, sp14);
            func_02016c74(sp14);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov093_0222a2d0));
            func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov093_0222a2c8));
            func_ov093_02226fd4(arg0 + 0xAC, spC, sp4);
            func_02002a58(sp4);
            func_02002a58(spC);
        }
    }
    func_02016c74(sp24);
}
