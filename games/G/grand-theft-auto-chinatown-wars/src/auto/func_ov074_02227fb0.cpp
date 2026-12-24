/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020be348(...);                   
M2C_UNK func_020be378(...);    
M2C_UNK func_020c02d0(...);         
M2C_UNK func_ov074_02223508(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov074_0222dcec;
extern M2C_UNK data_ov074_0222dcf8;

void func_ov074_02227fb0(void) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov074_0222dcf8);
    func_ov074_02223508(&data_ov000_02218b24, spC, 0);
    func_020a3818(sp0, &data_ov074_0222dcec);
    func_ov074_02223508(&data_ov000_02218b24, sp0, 0);
    func_020c02d0(&data_021ebfe9, 0xA, 0);
    func_020be348(&data_021ebfe9);
    func_020be378(&data_021ebfe9, 0, 4, 0);
}
}
