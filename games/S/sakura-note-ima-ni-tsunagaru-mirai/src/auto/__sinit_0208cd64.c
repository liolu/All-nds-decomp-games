/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020936b8[];
extern u8 data_020936d8[];
extern u8 data_021c063c[];
extern u8 data_021c0648[];
s32 func_02008b58();
void func_0202bac0();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208cd64(void) {
    *(void **) data_021c0648 = data_020936b8;
    *(void **) (data_021c0648 + 0xc) = data_020936d8;
    func_02008b58(data_021c0648, func_0202bac0, data_021c063c);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208cd64_ctor)(void) = __sinit_0208cd64;
