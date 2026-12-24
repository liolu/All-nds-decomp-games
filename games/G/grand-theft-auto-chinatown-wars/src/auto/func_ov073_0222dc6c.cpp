/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020ad4ec(...);              
M2C_UNK func_020aeeb8(...);              
M2C_UNK func_020be378(...);    
M2C_UNK func_ov073_02224fb4(...); 
M2C_UNK func_ov073_0222a2c0(...);                   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov073_02230318;
extern M2C_UNK data_ov073_02230324;

void func_ov073_0222dc6c(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov073_02230324);
    func_ov073_02224fb4(&data_ov000_02218b24, spC, 0);
    func_020a3818(sp0, &data_ov073_02230318);
    func_ov073_02224fb4(&data_ov000_02218b24, sp0, 0);
    func_020ad4ec(&data_021ec67c, 1);
    func_020aeeb8(&data_021ec67c, 1);
    func_ov073_0222a2c0(arg0 + 0x7CC);
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
}
