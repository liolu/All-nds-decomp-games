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
extern M2C_UNK data_ov101_0222c148;

void func_ov101_02227b60(void *arg0, s32 arg1) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b7b9c(arg0 + 0x1C, 1);
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
        func_020b785c((s32) (arg0 + 0x64), arg1);
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov101_0222c148));
    }
}
