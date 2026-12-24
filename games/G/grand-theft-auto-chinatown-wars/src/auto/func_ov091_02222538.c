/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov091_02221ec8();
void func_020b400c();
void func_020a3818();
s32 func_ov091_022221f0();
void func_ov091_022222c4();
void func_020a2660();
void func_01fff558();
void func_ov091_022223b4();
void func_02002a58();
extern M2C_UNK data_ov091_02226e00;
extern M2C_UNK data_ov091_02226e24;
extern M2C_UNK data_ov091_02227698;
extern M2C_UNK data_ov091_02227b20;

void func_ov091_02222538(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_ov091_02221ec8(&data_ov091_02227b20);
    func_020b400c(sp18, arg0 + 0x34);
    func_020a3818(sp20, &data_ov091_02226e24);
    func_020a3818(sp2C, &data_ov091_02226e00);
    func_ov091_022222c4(&data_ov091_02227b20, func_ov091_022221f0(&data_ov091_02227b20, sp18, sp2C, 0x10E, 0, 0x1E), sp20,
                        -0x5A, 0);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov091_02227698));
    func_ov091_022223b4(&data_ov091_02227b20, sp10, 0x12C, 0, -1, 0, 0, 1);
    func_02002a58(sp10);
}
