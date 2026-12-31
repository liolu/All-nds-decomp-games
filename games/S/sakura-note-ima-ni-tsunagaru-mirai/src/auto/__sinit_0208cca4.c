/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_021ba590[];
extern u8 data_021ba59c[];
s32 func_02008b58();
s32 func_020342bc();
void func_020343fc();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208cca4(void) {
    func_020342bc(data_021ba59c);
    func_02008b58(data_021ba59c, func_020343fc, data_021ba590);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208cca4_ctor)(void) = __sinit_0208cca4;
