/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_02085c94[];
extern u8 data_02085ca0[];
s32 func_0201b0b0();
s32 func_02026fd8();
void func_02026fe4();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_02074e54(void) {
    func_02026fd8(data_02085ca0);
    func_0201b0b0(data_02085ca0, func_02026fe4, data_02085c94);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_02074e54_ctor)(void) = __sinit_02074e54;
