/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov064_02222d9c();
void func_020a842c();
void func_020a6ff0();
void func_020a719c();
void func_02001970();
void func_02001c34();
void func_020a6e68();
void func_020a6d30();
void func_020b7b9c();
void func_020a7004();
void func_020a71f4();
void func_ov064_02223d44();
void func_02016c74();
void func_020ada7c();
void func_020ab69c();
void func_ov064_02223d50();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_022260c0;

void func_ov064_02223c2c(void *arg0) {
    s8 *here_0;
    s32 sp44[3];
    s32 sp38[3];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];

    func_ov064_02222d9c(arg0 + 0x114);
    func_020a842c(&data_021ec7a8);
    func_020a6ff0(arg0 + 0x37C);
    func_020a719c(arg0 + 0x37C, 0);
    func_02001970(sp34, 0);
    func_02001970(sp30, -0x2800);
    func_02001970(sp2C, 0x1000);
    func_02001c34(sp38, sp34, sp30, sp2C);
    func_020a6e68(sp44, arg0 + 0x37C, sp38);
    func_020a6d30(arg0 + 0x37C, sp44, 0, 0);
    func_020b7b9c(arg0 + 0x37C, 0);
    func_020a7004(arg0 + 0x37C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_020a71f4(arg0 + 0x37C, 0);
    func_ov064_02223d44(sp24, arg0 + 0xC0);
    func_020b7b9c(sp24, 0);
    func_02016c74(sp24);
    func_020ada7c(&data_021ec67c, 1, 1);
    here_0  = (s8 *) sp18;
    *here_0 = 0;
    func_020ab69c(here_0);
    M2C_FIELD(arg0, s8 *, 0xB7) = 0;
    func_ov064_02223d50(arg0 + 0x194);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov064_022260c0));
    func_020b61e8(&data_021ebfe2, 0x2D, sp1C);
    func_02002a58(sp1C);
}
