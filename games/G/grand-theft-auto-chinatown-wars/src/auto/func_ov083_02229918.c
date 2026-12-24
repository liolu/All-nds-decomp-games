/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020a2e2c();
void func_ov083_02229aa0();
void func_02016cbc();
s32 func_020af6c4();
void func_ov083_022290b0();
void func_ov083_02229b90();
void func_020a3818();
void func_ov083_02229b9c();
void func_ov083_02229bb4();
void func_020b400c();
void func_ov083_02229bd8();
void func_020a2660();
void func_01fff558();
void func_ov083_02229cac();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222ca70;
extern M2C_UNK data_ov083_0222ca88;
extern M2C_UNK data_ov083_0222caa0;
extern M2C_UNK data_ov083_0222caac;
extern M2C_UNK data_ov083_0222cadc;
extern M2C_UNK data_ov083_0222cb68;
extern M2C_UNK data_ov083_0222cb74;
extern M2C_UNK data_ov083_0222d6e8;
extern M2C_UNK data_ov083_0222ddd0;
extern M2C_UNK data_ov083_0222dde0;
extern M2C_UNK data_ov083_0222e400;

void func_ov083_02229918(s32 arg0, s32 arg1) {
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_02016cf0(arg0, &data_ov083_0222ddd0);
    func_020a2e2c(1, 0);
    func_ov083_02229aa0(arg0);
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    func_02016cbc(arg0 + 0x5C, arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov083_0222dde0, 1);
    func_ov083_022290b0(&data_ov083_0222e400);
    func_ov083_02229b90(&data_ov083_0222e400, arg0, arg0 + 0x34);
    func_020a3818(sp80, &data_ov083_0222cadc);
    func_ov083_02229b9c(&data_ov083_0222e400, sp80, 0x69);
    func_020a3818(sp68, &data_ov083_0222caac);
    func_020a3818(sp74, &data_ov083_0222caa0);
    func_ov083_02229bb4(&data_ov083_0222e400, sp74, sp68);
    func_020b400c(sp30, &data_021ec67c);
    func_020a3818(sp5C, &data_ov083_0222ca88);
    func_ov083_02229bd8(&data_ov083_0222e400, sp30, sp5C, 0x10E, 0, 0x1E);
    func_020a2660(sp30);
    func_020b400c(sp28, arg0 + 0x3C);
    func_020a3818(sp50, &data_ov083_0222ca70);
    func_ov083_02229bd8(&data_ov083_0222e400, sp28, sp50, 0x5A, 0, 0x1E);
    func_020a2660(sp28);
    func_020b400c(sp20, arg0 + 0x4C);
    func_020a3818(sp44, &data_ov083_0222cb68);
    func_ov083_02229bd8(&data_ov083_0222e400, sp20, sp44, 0x5A, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x54);
    func_020a3818(sp38, &data_ov083_0222cb74);
    func_ov083_02229bd8(&data_ov083_0222e400, sp18, sp38, 0x5A, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222d6e8));
    func_ov083_02229cac(&data_ov083_0222e400, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
