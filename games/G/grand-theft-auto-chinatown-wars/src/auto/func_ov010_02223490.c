/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ada1c();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov010_022244f0;

void func_ov010_02223490(s32 arg0) {
    if ((func_020ada1c((s32) &data_021ec67c) == 0) && (M2C_FIELD(arg0, s32 *, 0x1D0) == 0) &&
        (M2C_FIELD(arg0, u8 *, 0xC5) == 0) && (func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1D0) = 3;
        func_020af480(arg0, *(PAIR8 *) (&data_ov010_022244f0));
    }
}
