#include "m2c.h"

void func_0202a6dc();
void func_020086a4();
void _ZN12Mem_02024218dlEPv();
extern M2C_UNK data_020931f8;
extern M2C_UNK _ZN5ValueD1Ev;

s32 func_0202a0a4(s32 arg0) {
    *(M2C_UNK *)arg0 = &data_020931f8;
    func_0202a6dc(arg0);
    func_020086a4(arg0 + 8, 0x20, 0x3C, &_ZN5ValueD1Ev);
    _ZN12Mem_02024218dlEPv(arg0);
    return arg0;
}
