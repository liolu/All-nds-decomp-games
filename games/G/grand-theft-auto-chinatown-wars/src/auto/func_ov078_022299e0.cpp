/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020ac720(...);         
extern M2C_UNK data_ov078_0222fe08;

void func_ov078_022299e0(s32 arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020a3818(sp0, &data_ov078_0222fe08);
        func_020ac720(arg0 + 0x54, sp0, 0x20D00000);
    }
}
}
