/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_021c1650[];
extern u8 data_021c165c[];
s32 func_02008b58();
s32 func_0206cce4();
void func_0206cce8();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208ce0c(void) {
    func_0206cce4(data_021c165c);
    func_02008b58(data_021c165c, func_0206cce8, data_021c1650);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208ce0c_ctor)(void) = __sinit_0208ce0c;
