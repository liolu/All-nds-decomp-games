/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_021c1a54[];
extern u8 data_021c1a60[];
s32 func_02008b58();
s32 func_0206d56c();
void func_0206e558();

#pragma define_section INIT ".init" ".init"

__declspec(INIT) void __sinit_0208ce64(void) {
    func_0206d56c(data_021c1a60);
    func_02008b58(data_021c1a60, func_0206e558, data_021c1a54);
}

#pragma define_section CTOR ".ctor" ".ctor"

__declspec(CTOR) void (*__sinit_0208ce64_ctor)(void) = __sinit_0208ce64;
