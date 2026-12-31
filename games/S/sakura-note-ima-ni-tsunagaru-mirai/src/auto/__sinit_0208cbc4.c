/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020af4b4[];
extern u8 data_020af4e8[];
s32 func_02008b58();
void func_0202bb28();
s32 func_0202d384();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208cbc4(void) {
    func_0202d384(data_020af4e8);
    func_02008b58(data_020af4e8, func_0202bb28, data_020af4b4);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208cbc4_ctor)(void) = __sinit_0208cbc4;
