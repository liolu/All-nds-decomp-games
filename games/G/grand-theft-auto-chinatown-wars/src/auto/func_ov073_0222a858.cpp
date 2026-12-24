/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a1ac4(...);               
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a2a3c(...);         
M2C_UNK func_020a3818(...);        
M2C_UNK func_020ad4ec(...);              
M2C_UNK func_020aeeb8(...);              
M2C_UNK func_020b1c70(...);         
M2C_UNK func_020be378(...);    
M2C_UNK func_ov073_02224fb4(...); 
M2C_UNK func_ov073_0222a608(...);                      
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov073_02230318;
extern M2C_UNK data_ov073_02230324;

void func_ov073_0222a858(void) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_ov073_0222a608();
    func_020a1ac4(func_020a1988(0), 0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_020a2a3c(sp0, 0, 0);
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
    func_020a3818(sp14, &data_ov073_02230324);
    func_ov073_02224fb4(&data_ov000_02218b24, sp14, 0);
    func_020a3818(sp8, &data_ov073_02230318);
    func_ov073_02224fb4(&data_ov000_02218b24, sp8, 0);
    func_020ad4ec(&data_021ec67c, 1);
    func_020aeeb8(&data_021ec67c, 1);
    func_020be378(&data_021ebfe9, 0, 3, 0x4DD);
}
}
