/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern u8 data_0208f370[];
extern u8 data_0208f37c[];
extern u8 data_0208f388[];
extern u8 data_0208f3a4[];
s32 func_0201b0b0();
s32 func_02026fd8();
void func_02026fe4();
s32 func_02073cc0();
void func_02073cd4();

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_0207551c(void) {
    func_02026fd8(data_0208f388);
    func_0201b0b0(data_0208f388, func_02026fe4, data_0208f37c);
    func_02073cc0(data_0208f3a4);
    func_0201b0b0(data_0208f3a4, func_02073cd4, data_0208f370);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_0207551c_ctor)(void) = __sinit_0207551c;
