/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_021c28cc[];
extern u8 data_021c28d8[];
s32 func_02008b58();
s32 func_02076dec();
void func_02076e64();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208cebc(void) {
    func_02076dec(data_021c28d8);
    func_02008b58(data_021c28d8, func_02076e64, data_021c28cc);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208cebc_ctor)(void) = __sinit_0208cebc;
