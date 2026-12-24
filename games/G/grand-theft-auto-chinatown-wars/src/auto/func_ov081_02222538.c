/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov081_022212c8();
s32 func_020a74d8();
s32 func_020a6f30();
void func_ov081_0222123c();
void func_020a6b2c();
void func_0209a8ec();
void func_020abcc4();
void func_02016c68();
void func_020a6bcc();
s32 func_020b7ae0();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_01fff558();
void func_020ace08();
void func_02002a58();
void func_020af480();
extern M2C_UNK data_ov081_02228a90;
extern M2C_UNK data_ov081_02228a88;

void func_ov081_02222538(s32 arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 var_r4;

    func_ov081_022212c8(arg0);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0xE8) != 0) {
            func_ov081_0222123c(arg0 + 0xAC, 1);
        }
        func_020a6b2c(sp2C, arg0 + 0x74);
        func_0209a8ec(sp24, sp2C);
        func_020abcc4(sp34, sp24);
        func_02016c68(sp24);
        func_020a6bcc(sp2C);
        var_r4 = M2C_FIELD(arg0, s32 *, 0xF4);
        if (func_020b7ae0(sp34) > 1) {
            if ((func_020b7ae0(sp34) < 3) && ((u32) (var_r4 - 2) <= 1U)) {
                var_r4 = -1;
            }
            if (0x80 & M2C_FIELD(arg0, s32 *, 0x70)) {
                func_020b7848(sp1C, sp34);
                func_020ac428(arg0 + 0x1C, sp1C, var_r4, 0, 0, 1, 1);
                func_02016c74(sp1C);
            } else {
                func_020b7848(sp14, sp34);
                func_020ac428(arg0 + 0x1C, sp14, var_r4, 1, 0, 1, 0);
                func_02016c74(sp14);
            }
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov081_02228a90));
            func_020ace08(arg0 + 0x1C, spC);
            func_02002a58(spC);
        }
        func_02016c74(sp34);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov081_02228a88));
}
