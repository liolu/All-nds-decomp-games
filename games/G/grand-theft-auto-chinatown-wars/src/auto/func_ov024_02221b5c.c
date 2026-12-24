/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a14b8();
void func_020a2e2c();
s32 func_020a1988();
void func_020a239c();
void func_020a6cf8();
void func_02001970();
void func_020a1694();
void func_020a17e8();
void func_020bde74();
void func_020bde44();
void func_020a854c();
void func_02017100();
void func_01fff558();
void func_020a2244();
void func_02002a58();
s32 func_020a17c8();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov024_022265b0;

void func_ov024_02221b5c(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_020a14b8(sp14);
    func_020a2e2c(1, 0);
    func_020a239c(func_020a1988(0), 0);
    func_020a6cf8(sp1C, &data_021ec67c);
    func_02001970(sp10, 0x5A000);
    func_020a1694(sp14, sp1C, sp10);
    func_020a17e8(sp14, 1, 1, 0, 0, 0);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_020a854c(&data_021ec7a8, 0x4C0, 0, 0xD2, 0, 1);
    func_02017100(arg0 + 0x24, 0x2DC);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov024_022265b0));
    func_020a2244(func_020a1988(0), 0xF, sp8, 0, 1);
    func_02002a58(sp8);
    func_020a17c8(sp14);
}
