/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_02085d0c[];
extern u8 data_02085d18[];
s32 func_0201b0b0();
s32 func_02026fd8();
void func_02026fe4();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_02074ed8(void) {
    func_02026fd8(data_02085d18);
    func_0201b0b0(data_02085d18, func_02026fe4, data_02085d0c);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_02074ed8_ctor)(void) = __sinit_02074ed8;
