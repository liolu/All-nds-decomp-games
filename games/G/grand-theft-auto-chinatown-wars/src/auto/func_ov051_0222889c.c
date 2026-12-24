/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov051_02226e14();
void func_ov051_022288d8();
void func_ov051_022288e0();
void func_ov051_022288e4();
void func_020af480();
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov051_0222df40;

void func_ov051_0222889c(s32 arg0) {
    func_020af454(arg0);
    func_ov051_02226e14(arg0);
    func_ov051_022288d8(arg0 + 0x584);
    func_ov051_022288e0((s32) &data_ov000_02217e78, 0);
    func_ov051_022288e4(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222df40));
}
