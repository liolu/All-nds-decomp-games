/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_020a74d8();
void func_020abdb8();
void func_020ac7d0();
void func_020af480();
extern M2C_UNK data_ov051_0222e078;

void func_ov051_02226b2c(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x40) != 0) {
        M2C_FIELD(arg0, s8 *, 0x24) = 1;
        func_020abdb8(arg0 + 0x40, 0);
        func_020ac7d0(arg0 + 0x40, 0x100000, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e078));
    }
}
