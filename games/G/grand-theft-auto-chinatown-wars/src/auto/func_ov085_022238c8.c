/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov085_02229f40;

void func_ov085_022238c8(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a6b2c(sp14, arg0 + 0x1C);
        func_020a7e60(sp28, &data_021ec7a8, sp14, 4, 1);
        func_020aa8d0(arg0 + 0x24, sp28);
        func_020aa800(sp28);
        func_020a6bcc(sp14);
        func_020aa758(sp1C, arg0 + 0x24);
        func_02002008(sp10, 1);
        func_020a7f1c(&data_021ec7a8, sp1C, 5, 0, sp10, 0);
        func_020aa800(sp1C);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov085_02229f40));
        func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x4C), sp8);
        func_02002a58(sp8);
    }
}
