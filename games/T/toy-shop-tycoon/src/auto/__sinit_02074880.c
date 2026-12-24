/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_020850c8[];
extern u8 data_020850d4[];
extern u8 data_020850e0[];
extern u8 data_02085120[];
s32 func_0201b0b0();
s32 func_020265c4();
void func_02026600();
s32 func_02026fd8();
void func_02026fe4();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_02074880(void) {
    func_02026fd8(data_020850e0);
    func_0201b0b0(data_020850e0, func_02026fe4, data_020850d4);
    func_020265c4(data_02085120);
    func_0201b0b0(data_02085120, func_02026600, data_020850c8);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_02074880_ctor)(void) = __sinit_02074880;
