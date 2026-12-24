/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020b7b9c();
void func_020b785c();
void func_020af480();
extern M2C_UNK data_ov101_0222c150;

void func_ov101_02227ba4(s32 arg0, s32 arg1) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b7b9c(arg0 + 0x1C, 1);
        func_020b785c(arg0 + 0x5C, arg1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c150));
    }
}
