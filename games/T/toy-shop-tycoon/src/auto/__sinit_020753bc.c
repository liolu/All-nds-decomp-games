/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_02086168[];
extern u8 data_02086174[];
s32 func_0201b0b0();
s32 func_02026fd8();
void func_02026fe4();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020753bc(void) {
    func_02026fd8(data_02086174);
    func_0201b0b0(data_02086174, func_02026fe4, data_02086168);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_020753bc_ctor)(void) = __sinit_020753bc;
