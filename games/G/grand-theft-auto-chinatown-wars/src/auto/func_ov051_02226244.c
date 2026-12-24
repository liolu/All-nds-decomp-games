/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020ac7d0();
s32 func_020b7774();
void func_020af480();
extern M2C_UNK data_ov051_0222ddf8;

void func_ov051_02226244(s32 arg0) {
    func_020af454(arg0);
    func_020ac7d0(arg0 + 0x54, 0x100000, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = func_020b7774(0x1E, 0x78);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222ddf8));
}
