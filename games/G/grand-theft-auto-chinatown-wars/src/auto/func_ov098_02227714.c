/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_ov098_0222aa64();
void func_ov098_022293ec();
void func_01fff558();
void func_ov098_022277e0();
void func_02002a58();
void func_02001970();
void func_020a7628();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov098_0222e738;
extern M2C_UNK data_ov098_0222e748;

void func_ov098_02227714(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_020a6b2c(sp20, arg0 + 0x1C28);
    func_020a7e60(sp34, &data_021ec7a8, sp20, 4, 1);
    func_020aa8d0(arg0 + 0x1C30, sp34);
    func_020aa800(sp34);
    func_020a6bcc(sp20);
    func_020aa758(sp28, arg0 + 0x1C30);
    func_02002008(sp1C, 1);
    func_020a7f1c(&data_021ec7a8, sp28, 0xB, 0, sp1C, 0);
    func_020aa800(sp28);
    func_ov098_0222aa64(arg0);
    func_ov098_022293ec(arg0);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov098_0222e748));
    func_ov098_022277e0(arg0, sp14);
    func_02002a58(sp14);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e738));
    func_02001970(sp10, 0x2000);
    func_020a7628(&data_021ec67c, arg0 + 0x1C28, sp10, sp8);
    func_02002a58(sp8);
}
