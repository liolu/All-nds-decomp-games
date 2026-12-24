/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abcc4();
s32 func_020a6c54();
void func_02016c74();
void func_ov056_02227ad0();
void func_ov056_022260dc();
void func_020a1664();
void func_020a17e8();
void func_020af480();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_ov056_02227b08();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_020af454();
void func_020a8454();
void func_020a8364();
void func_ov056_02227bb4();
void func_ov056_02227c4c();
void func_ov056_02227cd4();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b5a0;
extern M2C_UNK data_ov056_0222b7c0;
extern M2C_UNK data_ov056_0222b818;

void func_ov056_022279ac(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020abcc4(sp24, &data_021ec67c);
    temp_r5 = func_020a6c54(sp24, arg0 + 0x267C);
    func_02016c74(sp24);
    if (temp_r5 != 0) {
        func_ov056_02227ad0(arg0 + 0x1354);
        func_ov056_022260dc(arg0);
        func_020a1664(arg0 + 0x488, 1);
        func_020a17e8(arg0 + 0x488, 1, 1, 0, 0, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b818));
        return;
    }
    func_020a6b2c(sp1C, &data_021ec67c);
    func_02001970(sp18, 0x1000);
    temp_r5_2 = func_020aa5f0(arg0 + 0x480, sp1C, sp18);
    func_020a6bcc(sp1C);
    if (temp_r5_2 != 0) {
        func_ov056_02227b08(arg0 + 0x1354);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov056_0222b7c0));
        func_020b61e8(&data_021ebfe2, 0xA, sp10);
        func_02002a58(sp10);
        return;
    }
    func_020af454(arg0);
    func_020a8454(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4D4, 0, 0xD2, 0, 1, 1, 1);
    func_ov056_02227bb4(arg0);
    func_ov056_022260dc(arg0);
    func_ov056_02227c4c(arg0 + 0x1354);
    func_ov056_02227cd4(arg0 + 0x1354);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b5a0));
}
