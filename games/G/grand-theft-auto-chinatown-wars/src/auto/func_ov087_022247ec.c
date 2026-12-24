/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020a6cf8();
void func_02001970();
s32 func_020a15a0();
void func_020a8364();
void func_ov087_022240e0();
void func_ov087_02223b40();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020aa9e0();
s32 func_02016cd0();
void func_02016c80();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_020a7674();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov087_0222aea8;
extern M2C_UNK data_ov087_0222be78;
extern M2C_UNK data_ov087_0222be80;
extern M2C_UNK data_ov087_0222be88;

void func_ov087_022247ec(s32 arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_020af454(arg0);
    func_020a6cf8(sp58, &data_021ec67c);
    func_02001970(sp30, -0x7000);
    if (func_020a15a0(&sp58[2], sp30) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x4C) == 0) {
            func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
            func_ov087_022240e0(arg0 + 0x50, 0x5DC, 0x708);
            func_ov087_02223b40(arg0 + 0x50, arg0 + 0x7C, arg0 + 0x84);
            func_020a3818(sp4C, &data_ov087_0222aea8);
            func_020a7edc(sp40, &data_021ec7a8, sp4C, 1, 1);
            func_020aa8d0(arg0 + 0x40, sp40);
            func_020aa800(sp40);
            func_02002008(sp2C, 3);
            func_020aa9e0(arg0 + 0x40, sp2C);
            M2C_FIELD(arg0, u8 *, 0x4C) = 1U;
            if (func_02016cd0(arg0 + 0x8C) != 0) {
                func_02016c80(arg0 + 0x8C);
            }
        } else {
            func_ov087_02223b40(arg0 + 0x50, arg0 + 0x7C, arg0 + 0x84);
        }
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov087_0222be88));
        func_020b61e8(&data_021ebfe2, 0x96, sp24);
        func_02002a58(sp24);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov087_0222be80));
        func_020a3818(sp34, &data_ov087_0222aea8);
        func_02001970(sp20, 0x2800);
        func_020a7674(&data_021ec67c, sp34, sp20, sp18);
        func_02002a58(sp18);
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov087_0222be78));
    func_020b61e8(&data_021ebfe2, 0x1E, sp10);
    func_02002a58(sp10);
}
