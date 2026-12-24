/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov076_02223eb4();
void func_02002008();
void func_020a3818();
void func_020a15b0();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
s32 func_020a17c8();
void func_020a8364();
void func_01fff558();
void func_020a2eb0();
void func_02002a58();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov076_02226b84;
extern M2C_UNK data_ov076_02226eb0;
extern M2C_UNK data_ov076_02226eb8;

void func_ov076_02224444(s32 arg0) {
    s32 sp38[3];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_ov076_02223eb4(arg0);
    func_02002008(sp34, 0x19);
    func_020a3818(sp38, &data_ov076_02226b84);
    func_020a15b0(sp2C, sp38, sp34, 0, 0);
    func_020a6b2c(sp24, &data_021ec67c);
    func_02001970(sp20, 0x1000);
    temp_r5 = func_020aa5f0(sp2C, sp24, sp20);
    func_020a6bcc(sp24);
    func_020a17c8(sp2C);
    if (temp_r5 != 0) {
        func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 0, 1, 1, 1);
    } else {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov076_02226eb8));
        func_020a2eb0(sp18, 5, 1);
        func_02002a58(sp18);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov076_02226eb0));
    func_020b61e8(&data_021ebfe2, 0x78, sp10);
    func_02002a58(sp10);
}
