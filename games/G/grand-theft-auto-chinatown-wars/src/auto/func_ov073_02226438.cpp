/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7958(...); 
M2C_UNK func_ov073_0222646c(...);        
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov073_022300c0;

void func_ov073_02226438(void) {
    s32 spC[3];
    s32 sp8[1];

    func_020a3818(spC, &data_ov073_022300c0);
    func_ov073_0222646c(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, spC, 3, sp8, 0, 0);
}
}
