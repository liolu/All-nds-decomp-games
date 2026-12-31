/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_021bc548[];
extern u8 data_021bc554[];
s32 func_02008b58();
s32 func_0203bb34();
void func_0203bb44();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208ccd0(void) {
    func_0203bb34(data_021bc554);
    func_02008b58(data_021bc554, func_0203bb44, data_021bc548);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208ccd0_ctor)(void) = __sinit_0208ccd0;
