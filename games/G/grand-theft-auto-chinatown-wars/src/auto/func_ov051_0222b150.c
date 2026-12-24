/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov051_022290d4();
void func_020af480();
extern M2C_UNK data_ov051_0222dc18;

void func_ov051_0222b150(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x1FE) = 1;
    func_ov051_022290d4(arg0 + 0x42C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dc18));
}
