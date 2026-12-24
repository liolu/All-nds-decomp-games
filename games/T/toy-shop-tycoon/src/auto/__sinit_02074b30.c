/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_020853d8[];
extern u8 data_020853e4[];
extern u8 data_020853f0[];
extern u8 data_0208540c[];
s32 func_0201b0b0();
s32 func_020252d8();
void func_020252f8();
s32 func_02026fd8();
void func_02026fe4();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_02074b30(void) {
    func_02026fd8(data_020853f0);
    func_0201b0b0(data_020853f0, func_02026fe4, data_020853d8);
    func_020252d8(data_0208540c);
    func_0201b0b0(data_0208540c, func_020252f8, data_020853e4);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_02074b30_ctor)(void) = __sinit_02074b30;
