/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_02085258[];
extern u8 data_02085264[];
s32 func_0201b0b0();
s32 func_02026fd8();
void func_02026fe4();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020749ac(void) {
    func_02026fd8(data_02085264);
    func_0201b0b0(data_02085264, func_02026fe4, data_02085258);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_020749ac_ctor)(void) = __sinit_020749ac;
