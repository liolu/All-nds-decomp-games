/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020b785c();
s32 func_020a74f0();
void func_020af480();
extern M2C_UNK data_ov090_02227d08;
extern M2C_UNK data_ov090_02227d10;

void func_ov090_02224a80(s32 arg0, s32 arg1) {
    if ((func_020a74d8(arg1) != 0) && (func_020a6f30(arg1) != 0)) {
        func_020b785c(arg0 + 0x1C, arg1);
        if (func_020a74f0(arg0 + 0x1C) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227d10));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227d08));
    }
}
