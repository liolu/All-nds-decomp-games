/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b2634();
void func_ov084_02223144();
void func_ov084_022244b8();
void func_020ad988();
void func_020a3818();
void func_020a7564();
void func_020abffc();
void func_020ac094();
void func_020ac030();
void func_020abd84();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov084_022255c0;
extern M2C_UNK data_ov084_02225620;
extern M2C_UNK data_ov084_02225a60;

void func_ov084_022239a4(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_020b2634(&data_ov000_02217fe0);
    func_ov084_02223144(&data_ov000_02217fe0, 1);
    func_ov084_022244b8(arg0);
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    func_020ad988(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x24), 0, 1, 1);
    func_020a3818(sp24, &data_ov084_022255c0);
    func_020a7564(&data_021ec67c, sp24);
    func_020abffc(&data_021ec67c, 0x12, -1, 1);
    func_020ac094(&data_021ec67c, 7);
    func_020ac030(&data_021ec67c, 1);
    func_020a3818(sp18, &data_ov084_02225620);
    func_020abd84(&data_021ec67c, sp18, 1);
    func_020a3818(spC, &data_ov084_022255c0);
    func_020a7564(&data_021ec67c, spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov084_02225a60));
    func_020b61e8(&data_021ebfe2, 0x2D, sp4);
    func_02002a58(sp4);
}
