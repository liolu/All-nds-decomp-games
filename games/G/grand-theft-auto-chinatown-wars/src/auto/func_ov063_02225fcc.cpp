/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c54(...);           
M2C_UNK func_020a6cf8(...);           
s32 func_020b40f4(...);                          
s32 func_ov063_02222e38(...);                          
s32 func_ov063_02226010(...);                    

void func_ov063_02225fcc(s8 *arg0) {
    s32 sp0[3];

    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (func_ov063_02222e38());
    func_020a6cf8(sp0, arg0 + 0x1C);
    func_02001c54(arg0 + 0xEC, sp0);
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (func_020b40f4(arg0 + 0x1C));
    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (func_ov063_02226010(arg0 + 0x24));
}
}
