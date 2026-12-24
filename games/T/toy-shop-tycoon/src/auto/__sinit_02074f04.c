/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_02085d44[];
extern u8 data_02085d4c[];
extern u8 data_02085d70[];
s32 func_0201aeb0();
s32 func_0201b0b0();
s32 func_02026fd8();
void func_02026fe4();
void func_02039934();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_02074f04(void) {
    func_02026fd8(data_02085d70);
    func_0201b0b0(data_02085d70, func_02026fe4, data_02085d4c);
    func_0201aeb0(data_02085d44, 0x2, 0x4, func_02039934, 0x0);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_02074f04_ctor)(void) = __sinit_02074f04;
