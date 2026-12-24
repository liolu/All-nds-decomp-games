/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_0207aa3c[];
extern u8 data_020806ec[];
extern u8 data_020806f0[];
extern u8 data_020860bc[];
extern u8 data_020860c8[];
extern u8 data_020860d4[];
s32 func_02012c2c();
s32 func_0201b0b0();
void func_0201b6a8();
s32 func_02026fd8();
void func_02026fe4();
s32 func_02054cb4();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020752c4(void) {
    s32 r5;
    func_02026fd8(data_020860d4);
    func_0201b0b0(data_020860d4, func_02026fe4, data_020860bc);
    func_02054cb4(data_020806f0, 0x0, 0x0);
    func_0201b0b0(data_020806f0, func_0201b6a8, data_020860c8);
    r5                             = func_02012c2c(data_0207aa3c);
    *(s32 *) (data_020806ec + 0x0) = (s32) (r5 + 0x1);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_020752c4_ctor)(void) = __sinit_020752c4;
