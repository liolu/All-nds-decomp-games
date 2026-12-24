/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a1ac4(...);               
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a2a3c(...);         
M2C_UNK func_020a3818(...);        
M2C_UNK func_020b1c70(...);         
M2C_UNK func_020be378(...);    
M2C_UNK func_ov074_02223508(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov074_0222dcec;
extern M2C_UNK data_ov074_0222dcf8;

void func_ov074_02227f30(void) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_020a1ac4(func_020a1988(0), 0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_020a2a3c(sp0, 0, 0);
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
    func_020a3818(sp14, &data_ov074_0222dcf8);
    func_ov074_02223508(&data_ov000_02218b24, sp14, 0);
    func_020a3818(sp8, &data_ov074_0222dcec);
    func_ov074_02223508(&data_ov000_02218b24, sp8, 0);
    func_020be378(&data_021ebfe9, 0, 3, 0x4DD);
}
}
