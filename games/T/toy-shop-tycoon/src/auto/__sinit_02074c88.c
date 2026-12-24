/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_02085824[];
extern u8 data_0208582c[];
extern u8 data_02085838[];
extern u8 data_02085844[];
s32 func_0201b0b0();
s32 func_02026fd8();
void func_02026fe4();
s32 func_020271d8();
void func_020271e8();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_02074c88(void) {
    func_02026fd8(data_02085844);
    func_0201b0b0(data_02085844, func_02026fe4, data_02085838);
    func_020271d8(data_02085824);
    func_0201b0b0(data_02085824, func_020271e8, data_0208582c);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_02074c88_ctor)(void) = __sinit_02074c88;
