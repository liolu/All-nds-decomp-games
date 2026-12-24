/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02001970();
s32 func_020a2b24();
s32 func_ov093_02220cec();
s32 func_020a29e0();
s32 func_ov093_02222d0c();
void func_020a6ff0();
void func_02001968();
void func_02002008();
void func_02001c34();
void func_020a6cf8();
void func_01ff91c0();
void func_020a6d30();
s32 func_020b40f4();
void func_020b40d4();
void func_020a6b2c();
void func_020a6fc0();
void func_020a6bcc();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov093_0222a5c8;

void func_ov093_0222306c(void *arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
        func_02001970(sp34, 0x199);
        func_020a2b24(arg0 + 0x2C, sp34);
        func_02001970(sp30, 0x3000);
        if (func_ov093_02220cec(arg0 + 0x2C, sp30) != 0) {
            M2C_FIELD(arg0, u8 *, 0x30) = 0U;
        }
    } else {
        func_02001970(sp2C, 0x199);
        func_020a29e0(arg0 + 0x2C, sp2C);
        func_02001970(sp28, 0x1000);
        if (func_ov093_02222d0c(arg0 + 0x2C, sp28) != 0) {
            M2C_FIELD(arg0, u8 *, 0x30) = 1U;
        }
    }
    func_020a6ff0(arg0 + 0x24);
    func_02001968(sp1C, arg0 + 0x2C);
    func_02002008(sp20, 0);
    func_02002008(sp24, 0);
    func_02001c34(sp44, sp24, sp20, sp1C);
    func_020a6cf8(sp50, arg0 + 0x1C);
    func_01ff91c0(sp5C, sp50, sp44);
    func_020a6d30(arg0 + 0x24, sp5C, 0, 0);
    func_020b40d4(arg0 + 0x24, func_020b40f4(arg0 + 0x1C));
    func_020a6b2c(sp14, arg0 + 0x1C);
    func_02001968(sp8, arg0 + 0x2C);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02001c34(sp38, sp10, spC, sp8);
    func_020a6fc0(arg0 + 0x24, sp14, sp38, 2);
    func_020a6bcc(sp14);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a5c8));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
