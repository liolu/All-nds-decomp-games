/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020b4020();
void func_02016cbc();
s32 func_020a74f0();
void func_020af480();
extern M2C_UNK data_ov063_0222f100;
extern M2C_UNK data_ov063_0222f108;

void func_ov063_022243a4(s32 arg0, s32 arg1, s32 arg2) {
    if ((func_020a74d8(arg1) != 0) && (func_020a6f30(arg1) != 0)) {
        func_020b4020(arg0 + 0x1C, arg1);
        func_02016cbc(arg0 + 0x28, arg2);
        if (func_020a74f0(arg0 + 0x1C) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f108));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f100));
    }
}
