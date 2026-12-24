/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020ac720(...);         
extern M2C_UNK data_ov078_0222ffd0;

void func_ov078_02229828(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov078_0222ffd0);
    func_020ac720(arg0 + 0x4C, sp0, 0x20D00000);
}
}
