/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_ov076_022214e8();
s32 func_020abb1c();
s32 func_ov076_022213fc();
s32 func_ov076_02223560();
void func_ov076_022214dc();
void func_02002008();
void func_020a6cf8();
void func_020a15b0();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
s32 func_020a17c8();
void func_02016c68();
void func_020a8364();
void func_020a7628();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov076_02226cd0;
extern M2C_UNK data_ov076_02226e90;

void func_ov076_02224288(s32 arg0) {
    s32 sp4C[3];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 var_r5;

    func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov076_02226cd0));
    func_020b61e8(&data_021ebfe2, 1, sp44);
    func_02002a58(sp44);
    func_ov076_022214e8(arg0 + 0x738, 1);
    if ((func_020abb1c(&data_021ebfe3) == 0) && (M2C_FIELD(arg0, s32 *, 0x228) != 0) &&
        ((s32) M2C_FIELD(arg0, s32 *, 0x228) < func_ov076_022213fc())) {
        func_ov076_022214dc(sp3C, func_ov076_02223560(arg0 + 0x64C));
        func_02002008(sp38, 0x19);
        func_020a6cf8(sp4C, sp3C);
        func_020a15b0(sp30, sp4C, sp38, 0, 0);
        func_020a6b2c(sp28, &data_021ec67c);
        func_02001970(sp24, 0x1000);
        if (func_020aa5f0(sp30, sp28, sp24) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_020a6bcc(sp28);
        func_020a17c8(sp30);
        func_02016c68(sp3C);
        if (var_r5 != 0) {
            func_020a8364(&data_021ec7a8, 0x4CF, 0, 0x12C, 0, 1, 1, 1);
        }
        func_ov076_022214dc(sp1C, func_ov076_02223560(arg0 + 0x64C));
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov076_02226e90));
        func_02002008(sp18, 0x19);
        func_020a7628(&data_021ec67c, sp1C, sp18, sp10);
        func_02002a58(sp10);
        func_02016c68(sp1C);
        M2C_FIELD(arg0, s32 *, 0x228) = 0;
    }
}
