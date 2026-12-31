/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_021c150c[];
extern u8 data_021c1518[];
s32 func_02008b58();
s32 func_02054a64();
void func_02054aa0();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208cda0(void) {
    func_02054a64(data_021c1518);
    func_02008b58(data_021c1518, func_02054aa0, data_021c150c);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208cda0_ctor)(void) = __sinit_0208cda0;
