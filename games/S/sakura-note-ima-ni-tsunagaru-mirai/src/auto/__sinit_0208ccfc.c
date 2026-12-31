/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_021bca3c[];
extern u8 data_021bca48[];
s32 func_02008b58();
s32 func_0203c42c();
void func_0203c44c();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208ccfc(void) {
    func_0203c42c(data_021bca48);
    func_02008b58(data_021bca48, func_0203c44c, data_021bca3c);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208ccfc_ctor)(void) = __sinit_0208ccfc;
