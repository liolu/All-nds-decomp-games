/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020936c8[];
extern u8 data_020936d8[];
extern u8 data_021c0564[];
extern u8 data_021c0570[];
s32 func_02008b58();
void func_0202bad8();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208cd28(void) {
    *(void **) data_021c0570 = data_020936c8;
    *(void **) (data_021c0570 + 0x28) = data_020936d8;
    func_02008b58(data_021c0570, func_0202bad8, data_021c0564);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208cd28_ctor)(void) = __sinit_0208cd28;
