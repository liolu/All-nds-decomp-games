/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020ac720(...);         
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_ov077_02226b38;

void func_ov077_02222724(s32 arg0) {
    s32 sp0[3];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x34) != 0) && (func_020a6f30(arg0 + 0x34) != 0)) {
        func_020a3818(sp0, &data_ov077_02226b38);
        func_020ac720(arg0 + 0x34, sp0, 0x100000);
    }
}
}
