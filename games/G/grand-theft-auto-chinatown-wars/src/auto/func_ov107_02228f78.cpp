/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020b8824(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7d30(...);
void func_020a723c(...);
void func_020bceb8(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020b7848(...);
s32 func_020abe58(...);
void func_01fff558(...);
void func_020a3818(...);
void func_02001970(...);
void func_020a7674(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222bfc0;
extern M2C_UNK data_ov107_0222c678;

void func_ov107_02228f78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_020bcfa0(sp24, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp24);
    func_02016c74(sp24);
    func_020b8824(arg0 + 0x1C, 0xE);
    func_020a6d30(arg0 + 0x1C, arg2, 0, 0);
    func_020b40d4(arg0 + 0x1C, arg3);
    func_020b7d30(arg0 + 0x1C, 0x78);
    func_020a723c(arg0 + 0x1C, 1);
    func_020bceb8(sp1C, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x24, sp1C);
    func_02016c68(sp1C);
    func_020b7848(sp14, arg0 + 0x1C);
    func_020abe58(arg0 + 0x24, sp14, 0, 0);
    func_02016c74(sp14);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov107_0222c678));
    func_020a3818(sp2C, &data_ov107_0222bfc0);
    func_02001970(sp10, 0x1E000);
    func_020a7674(&data_021ec67c, sp2C, sp10, sp8);
    func_02002a58(sp8);
}
}
