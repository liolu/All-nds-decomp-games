/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_021c2998[];
extern u8 data_021c29a4[];
s32 func_02008b58();
s32 func_02082b60();
void func_02082b80();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208cee8(void) {
    func_02082b60(data_021c29a4);
    func_02008b58(data_021c29a4, func_02082b80, data_021c2998);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208cee8_ctor)(void) = __sinit_0208cee8;
