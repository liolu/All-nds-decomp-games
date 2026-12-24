/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_02085208[];
extern u8 data_02085214[];
s32 func_0201b0b0();
s32 func_02026fd8();
void func_02026fe4();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_02074954(void) {
    func_02026fd8(data_02085214);
    func_0201b0b0(data_02085214, func_02026fe4, data_02085208);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_02074954_ctor)(void) = __sinit_02074954;
