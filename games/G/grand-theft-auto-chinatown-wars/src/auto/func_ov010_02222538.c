/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020ac7d0();
void func_020af480();
extern M2C_UNK data_ov010_02224410;

void func_ov010_02222538(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224410));
}
