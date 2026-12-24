/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020a2e2c();
void func_02016cbc();
void func_ov098_02227ab0();
s32 func_020af6c4();
void func_ov098_0222566c();
void func_ov098_02227b04();
void func_020a3818();
void func_ov098_02227b10();
void func_ov098_02227b28();
void func_020b400c();
void func_ov098_02227bd8();
void func_020a2660();
void func_01fff558();
void func_ov098_02227cac();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222d3bc;
extern M2C_UNK data_ov098_0222d4a0;
extern M2C_UNK data_ov098_0222d640;
extern M2C_UNK data_ov098_0222d64c;
extern M2C_UNK data_ov098_0222d658;
extern M2C_UNK data_ov098_0222d664;
extern M2C_UNK data_ov098_0222d670;
extern M2C_UNK data_ov098_0222e460;
extern M2C_UNK data_ov098_0222e9e8;
extern M2C_UNK data_ov098_0222ea0c;
extern M2C_UNK data_ov098_0222f120;

void func_ov098_02227954(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_02016cf0(arg0, &data_ov098_0222e9e8);
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x39) = 0;
    func_02016cbc(arg0 + 0x44, arg1);
    func_02016cbc(arg0 + 0x4C, arg2);
    func_ov098_02227ab0(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov098_0222ea0c, 1);
    func_ov098_0222566c(&data_ov098_0222f120);
    func_ov098_02227b04(&data_ov098_0222f120, arg0, arg0 + 0x34);
    func_020a3818(sp70, &data_ov098_0222d3bc);
    func_ov098_02227b10(&data_ov098_0222f120, sp70, 0xB4);
    func_020a3818(sp58, &data_ov098_0222d658);
    func_020a3818(sp64, &data_ov098_0222d640);
    func_ov098_02227b28(&data_ov098_0222f120, sp64, sp58);
    func_020a3818(sp40, &data_ov098_0222d664);
    func_020a3818(sp4C, &data_ov098_0222d64c);
    func_ov098_02227b28(&data_ov098_0222f120, sp4C, sp40);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp34, &data_ov098_0222d4a0);
    func_ov098_02227bd8(&data_ov098_0222f120, sp20, sp34, 0xA0, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x3C);
    func_020a3818(sp28, &data_ov098_0222d670);
    func_ov098_02227bd8(&data_ov098_0222f120, sp18, sp28, 0x118, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov098_0222e460));
    func_ov098_02227cac(&data_ov098_0222f120, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
