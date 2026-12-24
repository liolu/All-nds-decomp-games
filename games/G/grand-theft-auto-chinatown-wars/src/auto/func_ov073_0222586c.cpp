/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020ac720(...);         
extern M2C_UNK data_ov073_022302e8;

void func_ov073_0222586c(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov073_022302e8);
    func_020ac720(arg0 + 0x48, sp0, 0xC00000);
}
}
