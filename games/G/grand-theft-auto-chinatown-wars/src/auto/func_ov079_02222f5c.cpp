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
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020a80cc(...);
void func_020a8364(...);
void func_01fff558(...);
void func_020ace08(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov079_022249f8;

void func_ov079_02222f5c(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    func_020a6b2c(sp1C, arg0 + 0x48);
    func_020a7e60(sp30, &data_021ec7a8, sp1C, 4, 1);
    func_020aa8d0(arg0 + 0x1C, sp30);
    func_020aa800(sp30);
    func_020a6bcc(sp1C);
    func_020aa758(sp24, arg0 + 0x1C);
    func_02002008(sp18, 1);
    func_020a7f1c(&data_021ec7a8, sp24, 9, 0, sp18, 0);
    func_020aa800(sp24);
    func_020a80cc(&data_021ec7a8, 1);
    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov079_022249f8));
    func_020ace08(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
