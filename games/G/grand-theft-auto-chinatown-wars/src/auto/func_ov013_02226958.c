/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
void func_02001ff8();
s32 func_ov013_02222248();
void func_ov013_022269ec();
void func_02002a58();
extern M2C_UNK data_ov013_02228eb8;
extern M2C_UNK data_ov013_022290e0;
extern M2C_UNK data_ov013_022293b0;

void func_ov013_02226958(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10;

    sp10 = arg1;
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x820) + 1) <= 0x10) {
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov013_022293b0));
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov013_022290e0));
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov013_02228eb8));
        func_02001ff8(sp2C, sp10);
        func_ov013_022269ec(func_ov013_02222248(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x820)), sp2C, sp24, sp1C, sp14, arg2,
                            arg3, arg4);
        func_02002a58(sp14);
        func_02002a58(sp1C);
        func_02002a58(sp24);
        M2C_FIELD(arg0, s32 *, 0x820) = (s32) (M2C_FIELD(arg0, s32 *, 0x820) + 1);
    }
}
