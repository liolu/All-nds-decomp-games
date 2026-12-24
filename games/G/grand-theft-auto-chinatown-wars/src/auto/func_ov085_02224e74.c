/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020b7d30();
void func_020a6b2c();
void func_02002008();
void func_020a3818();
void func_020b80c4();
void func_020a6bcc();
void func_01fff558();
void func_02001970();
void func_020a7674();
void func_02002a58();
extern M2C_UNK data_ov085_0222902c;
extern M2C_UNK data_ov085_02229ad0;

void func_ov085_02224e74(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) && (func_020a74d8(arg0 + 0x50) != 0)) {
        func_020b7d30(arg0 + 0x1C, 0x64);
        func_020a6b2c(sp24, arg0 + 0x50);
        func_02002008(sp1C, 1);
        func_02002008(sp20, 0x28);
        func_020a3818(sp38, &data_ov085_0222902c);
        func_020b80c4(arg0 + 0x1C, sp38, sp24, 0, 0, 0x21, sp20, sp1C);
        func_020a6bcc(sp24);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229ad0));
        func_020a3818(sp2C, &data_ov085_0222902c);
        func_02001970(sp18, 0xA000);
        func_020a7674(arg0 + 0x1C, sp2C, sp18, sp10);
        func_02002a58(sp10);
    }
}
