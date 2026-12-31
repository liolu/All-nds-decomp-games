/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_021c1760[];
extern u8 data_021c176c[];
s32 func_02008b58();
s32 func_0206cd18();
void func_0206cd68();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208ce38(void) {
    func_0206cd18(data_021c176c);
    func_02008b58(data_021c176c, func_0206cd68, data_021c1760);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208ce38_ctor)(void) = __sinit_0208ce38;
