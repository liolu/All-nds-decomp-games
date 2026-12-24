/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020ac720(...);         
extern M2C_UNK data_ov078_0222fdd8;

void func_ov078_022299a0(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov078_0222fdd8);
    func_020ac720(arg0 + 0x64, sp0, 0x100000);
}
}
