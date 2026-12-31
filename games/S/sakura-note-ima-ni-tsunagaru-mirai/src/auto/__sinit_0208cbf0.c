/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020af560[];
extern u8 data_020b0580[];
s32 func_02008b58();
s32 func_0202e890();
void func_0202e8b0();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208cbf0(void) {
    func_0202e890(data_020b0580);
    func_02008b58(data_020b0580, func_0202e8b0, data_020af560);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208cbf0_ctor)(void) = __sinit_0208cbf0;
