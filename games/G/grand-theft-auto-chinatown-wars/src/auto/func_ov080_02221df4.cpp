/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020ac720(...);         
extern M2C_UNK data_ov080_02228ca0;

void func_ov080_02221df4(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov080_02228ca0);
    func_020ac720(arg0 + 0x34, sp0, 0xD00000);
}
}
