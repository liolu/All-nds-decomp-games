/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a7220();
void func_020af454();
void func_020ac7d0();
s32 func_020b7774();
void func_020af480();
extern M2C_UNK data_ov051_0222e130;

void func_ov051_0222657c(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x50) != 0) && (func_020a7220(arg0 + 0x50) != 0)) {
        func_020af454(arg0);
        func_020ac7d0(arg0 + 0x50, 0x100000, 0);
        M2C_FIELD(arg0, s32 *, 0x38) = func_020b7774(0x1E, 0x78);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e130));
    }
}
