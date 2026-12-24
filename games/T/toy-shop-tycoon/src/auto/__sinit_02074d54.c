/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_020858dc[];
extern u8 data_020858e8[];
extern u8 data_020858f4[];
extern u8 data_02085910[];
s32 func_0201b0b0();
s32 func_02026fd8();
void func_02026fe4();
s32 func_020278f0();
void func_020278fc();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_02074d54(void) {
    func_02026fd8(data_020858f4);
    func_0201b0b0(data_020858f4, func_02026fe4, data_020858dc);
    func_020278f0(data_02085910);
    func_0201b0b0(data_02085910, func_020278fc, data_020858e8);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_02074d54_ctor)(void) = __sinit_02074d54;
