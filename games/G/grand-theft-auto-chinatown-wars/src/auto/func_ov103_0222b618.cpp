/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364(...);
s32 func_020aa570(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020a3818(...);
void func_020a8108(...);
void func_01fff558(...);
void func_020ace18(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222da8c;
extern M2C_UNK data_ov103_0222e1b0;

void func_ov103_0222b618(s8 *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 0, 1, 1, 1);
    if (func_020aa570(arg0 + 0x188) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x188)))->v();
    }
    func_020a6b2c(sp1C, arg0 + 0x17C);
    func_020a7e60(sp48, &data_021ec7a8, sp1C, 4, 1);
    func_020aa8d0(arg0 + 0x188, sp48);
    func_020aa800(sp48);
    func_020a6bcc(sp1C);
    func_020aa758(sp3C, arg0 + 0x188);
    func_02002008(sp18, 1);
    func_020a7f1c(&data_021ec7a8, sp3C, 0xB, 0, sp18, 0);
    func_020aa800(sp3C);
    func_020aa758(sp24, arg0 + 0x188);
    func_020a3818(sp30, &data_ov103_0222da8c);
    func_020a8108(&data_021ec7a8, sp30, 0, 0x4D5, 0xB, sp24);
    func_020aa800(sp24);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222e1b0));
    func_020ace18(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
