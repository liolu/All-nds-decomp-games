/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020a2e2c();
void func_020b785c();
void func_020abc28();
void func_02016cbc();
void func_ov087_022296e8();
s32 func_020af6c4();
void func_ov087_02227284();
void func_ov087_02229770();
void func_020a3818();
void func_ov087_0222977c();
void func_020b400c();
void func_ov087_022297a0();
void func_020a2660();
void func_01fff558();
void func_ov087_02229874();
void func_02002a58();
extern M2C_UNK data_ov087_0222ae84;
extern M2C_UNK data_ov087_0222ae90;
extern M2C_UNK data_ov087_0222af14;
extern M2C_UNK data_ov087_0222bcb8;
extern M2C_UNK data_ov087_0222c1e4;
extern M2C_UNK data_ov087_0222c1fc;
extern M2C_UNK data_ov087_0222c6a0;

void func_ov087_022295f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_02016cf0(arg0, &data_ov087_0222c1fc);
    func_020a2e2c(1, 0);
    func_020b785c(arg0 + 0x3C, arg1);
    func_020abc28(arg0 + 0x44, arg2);
    func_02016cbc(arg0 + 0x5C, arg3);
    func_ov087_022296e8(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov087_0222c1e4, 1);
    func_ov087_02227284(&data_ov087_0222c6a0);
    func_ov087_02229770(&data_ov087_0222c6a0, arg0, arg0 + 0x34);
    func_020a3818(sp2C, &data_ov087_0222ae90);
    func_020a3818(sp38, &data_ov087_0222ae84);
    func_ov087_0222977c(&data_ov087_0222c6a0, sp38, sp2C);
    func_020b400c(sp18, arg0 + 0x3C);
    func_020a3818(sp20, &data_ov087_0222af14);
    func_ov087_022297a0(&data_ov087_0222c6a0, sp18, sp20, 0, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov087_0222bcb8));
    func_ov087_02229874(&data_ov087_0222c6a0, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
