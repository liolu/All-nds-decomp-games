/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020a85e4();
s32 func_ov015_0222406c();
void func_020a854c();
void func_020a8564();
void func_01fff558();
void func_ov015_02225054();
void func_02002a58();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov015_02226890;
extern M2C_UNK data_ov015_02226898;
extern M2C_UNK data_ov015_02226e0c;

void func_ov015_02224f88(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];

    (*(s32 *) sp2C) = M2C_FIELD(arg0, s32 *, 0x84) + 1;
    if ((M2C_FIELD(arg0, s32 *, 0x78) != 0) && (M2C_FIELD(arg0, s32 *, 0xD8) != 0)) {
        func_02016cbc(arg0 + 0x94, arg1);
        func_02016cbc(arg0 + 0x8C, arg2);
        func_02016cbc(arg0 + 0x9C, arg3);
        func_020a85e4(&data_021ec7a8);
        func_020a854c(&data_021ec7a8, func_ov015_0222406c(&data_ov015_02226e0c) + 0x2D2, 0, 0xD2, 0, 1);
        func_020a8564(&data_021ec7a8, 0x4C7, sp2C, 0, 0, 0, 0, 0, 0xD2, 0, 1);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov015_02226898));
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov015_02226890));
        func_ov015_02225054(arg0 + 0x114, sp24, sp1C);
        func_02002a58(sp1C);
        func_02002a58(sp24);
    }
}
