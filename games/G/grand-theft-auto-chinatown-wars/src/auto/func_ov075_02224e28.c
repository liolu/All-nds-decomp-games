/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818();
void func_02001970();
void func_020a1694();
void func_020bd7d8();
s32 func_020a2b10();
void func_02016c74();
s32 func_ov075_02223654();
void func_020bcfa0();
void func_020b785c();
void func_020a6d30();
void func_020b40d4();
void func_ov075_02223620();
void func_ov075_02224f40();
void func_020b01b8();
void func_020a854c();
void func_ov075_02224fc4();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov075_02225ca8;
extern M2C_UNK data_ov075_022261f0;

void func_ov075_02224e28(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r5;

    func_020a3818(sp38, &data_ov075_02225ca8);
    func_02001970(sp28, 0x5000);
    func_020a1694(arg0 + 0x444, sp38, sp28);
    func_020bd7d8(sp20, &data_021ebfe9, arg0 + 0x444, 0, 1);
    if (func_020a2b10(sp20) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp20);
    if (var_r5 != 0) {
        func_020bcfa0(sp18, &data_021ebfe9, func_ov075_02223654(arg0 + 0x1C, 2), 0, 1, 0);
        func_020b785c(arg0 + 0x44C, sp18);
        func_02016c74(sp18);
        func_020a3818(sp2C, &data_ov075_02225ca8);
        func_020a6d30(arg0 + 0x44C, sp2C, 1, 0);
        func_020b40d4(arg0 + 0x44C, 4);
    }
    func_ov075_02223620(sp10, func_ov075_02223654(arg0 + 0x1C, 0));
    func_ov075_02224f40(arg0 + 0x6C, sp10);
    func_020b01b8(sp10);
    func_020a854c(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1);
    func_ov075_02224fc4(arg0 + 0x6C);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov075_022261f0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp8);
    func_02002a58(sp8);
}
