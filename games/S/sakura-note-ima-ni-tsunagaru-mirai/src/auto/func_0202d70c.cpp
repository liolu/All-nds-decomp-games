/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

extern "C" {
void func_01ffebac(void *a, s32 b);
extern s32 data_020af458;

void _ZdlPv(s32 arg0) throw() {
    func_01ffebac(&data_020af458, arg0);
}
}
