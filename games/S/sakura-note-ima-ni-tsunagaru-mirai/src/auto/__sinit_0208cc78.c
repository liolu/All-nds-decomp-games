/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_021b1abc[];
extern u8 data_021b1ac8[];
s32 func_02008b58();
s32 func_0206cb00();
void func_0206cb04();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208cc78(void) {
    func_0206cb00(data_021b1abc);
    func_02008b58(data_021b1abc, func_0206cb04, data_021b1ac8);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208cc78_ctor)(void) = __sinit_0208cc78;
