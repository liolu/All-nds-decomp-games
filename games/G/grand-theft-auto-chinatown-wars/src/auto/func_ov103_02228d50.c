/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_020a1988();
void func_020a1ac4();
void func_020af480();
extern M2C_UNK data_ov103_0222e3e8;

void func_ov103_02228d50(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    func_020a1ac4(func_020a1988(0), 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e3e8));
}
