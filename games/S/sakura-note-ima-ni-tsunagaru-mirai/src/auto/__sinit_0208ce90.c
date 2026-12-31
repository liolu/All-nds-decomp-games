/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_021c2884[];
extern u8 data_021c2890[];
s32 func_02008b58();
s32 func_0206f950();
void func_0206f980();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208ce90(void) {
    func_0206f950(data_021c2890);
    func_02008b58(data_021c2890, func_0206f980, data_021c2884);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208ce90_ctor)(void) = __sinit_0208ce90;
