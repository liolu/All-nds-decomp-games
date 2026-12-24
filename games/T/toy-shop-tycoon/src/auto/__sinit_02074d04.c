/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_02085888[];
extern u8 data_02085894[];
extern u8 data_020858a0[];
extern u8 data_020858bc[];
s32 func_0201b0b0();
s32 func_02026fd8();
void func_02026fe4();
s32 func_0202767c();
void func_02027690();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_02074d04(void) {
    func_02026fd8(data_020858a0);
    func_0201b0b0(data_020858a0, func_02026fe4, data_02085894);
    func_0202767c(data_020858bc);
    func_0201b0b0(data_020858bc, func_02027690, data_02085888);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_02074d04_ctor)(void) = __sinit_02074d04;
