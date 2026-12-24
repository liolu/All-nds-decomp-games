/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570();
void func_020a17e8();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov098_0222e550;

void func_ov098_02224fd8(s32 arg0) {
    s32 sp8[2];

    if (func_020aa570(arg0 + 0x48) != 0) {
        func_020a17e8(arg0 + 0x48, 1, 1, 0, 0, 0);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e550));
        func_020b61e8(&data_021ebfe2, 1, sp8);
        func_02002a58(sp8);
    }
}
