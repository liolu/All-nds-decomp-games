/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_021b19d4[];
extern u8 data_021b19e0[];
s32 func_02008b58();
s32 func_0202fa64();
void func_0202fa8c();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208cc4c(void) {
    func_0202fa64(data_021b19e0);
    func_02008b58(data_021b19e0, func_0202fa8c, data_021b19d4);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208cc4c_ctor)(void) = __sinit_0208cc4c;
