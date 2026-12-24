/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020aa9e0();
void func_020aa758();
void func_020a8108();
void func_ov098_02227ea0();
void func_ov098_0222aa64();
void func_ov098_022293ec();
void func_01fff558();
void func_ov098_022277e0();
void func_02002a58();
void func_020a7770();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov098_0222d3bc;
extern M2C_UNK data_ov098_0222e2b0;
extern M2C_UNK data_ov098_0222e2b8;

void func_ov098_02227dcc(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];

    func_020a3818(sp40, &data_ov098_0222d3bc);
    func_020a7edc(sp34, &data_021ec7a8, sp40, 1, 1);
    func_020aa8d0(arg0 + 0x1BEC, sp34);
    func_020aa800(sp34);
    func_02002008(sp18, 3);
    func_020aa9e0(arg0 + 0x1BEC, sp18);
    func_020aa758(sp1C, arg0 + 0x1BEC);
    func_020a3818(sp28, &data_ov098_0222d3bc);
    func_020a8108(&data_021ec7a8, sp28, 0, 0x4CA, 7, sp1C);
    func_020aa800(sp1C);
    func_ov098_02227ea0(arg0);
    func_ov098_0222aa64(arg0);
    func_ov098_022293ec(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov098_0222e2b8));
    func_ov098_022277e0(arg0, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e2b0));
    func_020a7770(&data_021ec67c, arg0 + 0x1BEC, sp8);
    func_02002a58(sp8);
}
