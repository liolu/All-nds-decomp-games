/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020bf39c(...);   
M2C_UNK func_020bf4f0(...);   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov061_022233fc;

void func_ov061_022215d4(void) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov061_022233fc);
    func_020bf39c(&data_021ebfe9, spC, 1);
    func_020a3818(sp0, &data_ov061_022233fc);
    func_020bf4f0(&data_021ebfe9, sp0, 0);
}
}
