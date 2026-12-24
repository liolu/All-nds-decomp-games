/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_02086208[];
extern u8 data_02086214[];
s32 func_0201b0b0();
s32 func_02026fd8();
void func_02026fe4();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_0207546c(void) {
    func_02026fd8(data_02086214);
    func_0201b0b0(data_02086214, func_02026fe4, data_02086208);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_0207546c_ctor)(void) = __sinit_0207546c;
