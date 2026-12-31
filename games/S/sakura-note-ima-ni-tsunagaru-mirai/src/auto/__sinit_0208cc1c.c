/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020936d8[];
extern u8 data_021b1900[];
extern u8 data_021b1934[];
s32 func_02008b58();
void func_0202babc();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208cc1c(void) {
    *(void **) data_021b1934 = data_020936d8;
    func_02008b58(data_021b1934, func_0202babc, data_021b1900);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208cc1c_ctor)(void) = __sinit_0208cc1c;
