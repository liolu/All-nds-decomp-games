/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_0208532c[];
extern u8 data_02085338[];
extern u8 data_02085344[];
extern u8 data_02085360[];
s32 func_0201b0b0();
s32 func_02024884();
void func_02024890();
s32 func_02026fd8();
void func_02026fe4();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_02074a88(void) {
    func_02026fd8(data_02085344);
    func_0201b0b0(data_02085344, func_02026fe4, data_02085338);
    func_02024884(data_02085360);
    func_0201b0b0(data_02085360, func_02024890, data_0208532c);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_02074a88_ctor)(void) = __sinit_02074a88;
