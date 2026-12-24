/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov000_02205dac();
s32 func_020b2b3c();
s32 func_020c0e10();
void func_020b2b0c();
void func_020a6cf8();
void func_020c032c();
s32 func_020aa570();
void func_020aa640();
s32 func_02016c9c();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020aa9e0();
void func_020aa758();
void func_020a7f1c();
void func_020aa740();
void func_02001ff8();
void func_020a8108();
void func_01fff558();
void func_020a7770();
void func_02002a58();
void func_020bf9f0();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02215ffc;
extern M2C_UNK data_ov000_02216e04;

void func_ov000_02206134(s32 arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;

    func_ov000_02205dac(arg0);
    if (func_020b2b3c(&data_021ebff0, 0x3A) == 0) {
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x74) + 1;
        M2C_FIELD(arg0, s32 *, 0x74) = temp_r0;
        if ((temp_r0 > 5) && (func_020c0e10(&data_021ebfe9, 0x11D, 1, 0xF0) != 0)) {
            func_020b2b0c(&data_021ebff0, 0x3A, 1);
        }
    }
    func_020a6cf8(sp5C, &data_021ec67c);
    func_020c032c(sp68, &data_021ebfe9, sp5C, 1);
    if ((func_020aa570(arg0 + 0x88) == 0) || (func_020aa640(sp50, arg0 + 0x88), (func_02016c9c(sp50, sp68) != 0))) {
        func_020a7edc(sp44, &data_021ec7a8, sp68, 1, 1);
        func_020aa8d0(arg0 + 0x88, sp44);
        func_020aa800(sp44);
        func_02002008(sp1C, 5);
        func_020aa9e0(arg0 + 0x88, sp1C);
        func_020aa758(sp38, arg0 + 0x88);
        func_02002008(sp18, 1);
        func_020a7f1c(&data_021ec7a8, sp38, 7, 2, sp18, 0);
        func_020aa800(sp38);
        func_020aa740(sp20);
        func_02001ff8(sp2C, sp68);
        func_020a8108(&data_021ec7a8, sp2C, 0, 0x3C, 7, sp20);
        func_020aa800(sp20);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov000_02216e04));
    func_020a7770(&data_021ec67c, arg0 + 0x88, sp10);
    func_02002a58(sp10);
    func_020bf9f0(&data_021ebfe9, 1, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_02215ffc));
    func_020b61e8(&data_021ebfe2, 0x1E, sp8);
    func_02002a58(sp8);
}
