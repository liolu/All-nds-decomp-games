/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020abf64();
void func_ov051_02228a98();
void func_020af480();
extern M2C_UNK data_ov051_0222e2d8;

void func_ov051_02228a60(s32 arg0) {
    if (func_020a74d8(arg0 + 0x88) != 0) {
        func_020abf64(arg0 + 0x88, 1);
    }
    func_ov051_02228a98(arg0);
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e2d8));
}
