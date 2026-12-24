/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov060_022226a0();
s32 func_020a74d8();
void func_02001968();
s32 func_ov060_02221ba4();
void func_01fff558();
s32 func_020b7774();
void func_020b61e8();
void func_02002a58();
void func_020a7628();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov060_022291f8;
extern M2C_UNK data_ov060_02229200;
extern M2C_UNK data_ov060_02229208;

void func_ov060_022219c4(s32 arg0) {
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_ov060_022226a0(arg0) != 0) && (M2C_FIELD(arg0, s32 *, 0x24) != 0)) {
        if (func_020a74d8(arg0 + 0x38) != 0) {
            func_02001968(sp1C, M2C_FIELD(arg0, s32 *, 0x24) + 0x2C);
            if (func_ov060_02221ba4(arg0, sp1C) != 0) {
                func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov060_02229208));
                func_020b61e8(&data_021ebfe2, func_020b7774(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x64)), sp14);
                func_02002a58(sp14);
                return;
            }
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov060_02229200));
            func_02001968(sp10, M2C_FIELD(arg0, s32 *, 0x24) + 0x2C);
            func_020a7628(arg0 + 0x38, arg0 + 0x1C, sp10, sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_022291f8));
        func_020b61e8(&data_021ebfe2, 0x5A, sp0);
        func_02002a58(sp0);
    }
}
