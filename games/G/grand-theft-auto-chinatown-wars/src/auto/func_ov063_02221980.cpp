/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001ff8(...);           
M2C_UNK func_020a7564(...);           
M2C_UNK func_020accec(...);       

void func_ov063_02221980(s8 *arg0) {
    s32 sp0[3];

    M2C_FIELD(arg0, s8 *, 0x54) = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (0);
    func_02001ff8(sp0, arg0 + 0x30);
    func_020a7564(arg0 + 0x48, sp0);
    func_020accec(arg0 + 0x48, 0x79, 0x78, 0);
}
}
