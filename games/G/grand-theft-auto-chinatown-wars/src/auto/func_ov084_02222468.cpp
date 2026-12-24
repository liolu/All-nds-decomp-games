/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c54(...);              
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020af454(...);                      
M2C_UNK func_ov084_02222538(...);                

void func_ov084_02222468(s8 *arg0) {
    s32 sp0[3];

    func_020a6cf8(sp0, arg0 + 0x1C);
    func_02001c54(arg0 + 0x58, sp0);
    M2C_FIELD(arg0, s8 *, 0x66) = (s8) (1);
    func_020af454(arg0);
    func_02016c80(arg0 + 0x30);
    func_ov084_02222538(arg0);
}
}
