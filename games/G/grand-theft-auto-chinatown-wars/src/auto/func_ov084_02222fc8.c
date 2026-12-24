/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov084_022230b4();
void func_ov084_02222538();
void func_ov084_022230f0();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020ac030();
void func_020ac070();
void func_ov084_0222449c();
void func_020ad9d0();
s32 func_ov084_02222fb0();
s32 func_020ad9e8();
void func_020ad988();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov084_022255b4;
extern M2C_UNK data_ov084_02225c20;

void func_ov084_02222fc8(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_ov084_022230b4(arg0 + 0x450);
    func_ov084_02222538(arg0 + 0x5C);
    func_ov084_022230f0(arg0 + 0x158);
    func_020bcfa0(sp10, &data_021ebfe9, arg0 + 0x3A4, 0, 1, 0);
    func_020b785c(arg0 + 0x39C, sp10);
    func_02016c74(sp10);
    func_020a3818(sp18, &data_ov084_022255b4);
    func_020a6d30(arg0 + 0x39C, sp18, 1, 1);
    func_020b40d4(arg0 + 0x39C, 0x14);
    func_020ac030(&data_021ec67c, 0);
    func_020ac070(&data_021ec67c, 7);
    func_ov084_0222449c(arg0);
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    func_020ad9d0(&data_021ec67c, 7);
    if ((func_ov084_02222fb0(arg0 + 0x5C) != 0) && (func_020ad9e8(&data_021ec67c) < 3)) {
        func_020ad988(&data_021ec67c, 3, 0, 1, 1);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov084_02225c20));
    func_020b61e8(&data_021ebfe2, 0xF, sp8);
    func_02002a58(sp8);
}
