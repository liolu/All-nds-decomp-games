/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov098_02226e8c();
void func_020af480();
extern M2C_UNK data_ov098_0222e788;

void func_ov098_02227628(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x1BE8) = 1;
    func_ov098_02226e8c(arg0 + 0x160C);
    M2C_FIELD(arg0, s32 *, 0x1BE4) = 0xD;
    func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e788));
}
