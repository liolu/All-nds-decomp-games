/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2a3c(...);         
M2C_UNK func_020b1c70(...);         
M2C_UNK func_020be378(...);    
M2C_UNK func_ov076_02223a40(...);              
M2C_UNK func_ov076_02223a8c(...);              
extern M2C_UNK data_021ebfe9;

void func_ov076_022239f8(s32 arg0) {
    s32 sp0[2];

    func_ov076_02223a40(arg0, 0);
    func_ov076_02223a8c(arg0, 1);
    func_020a2a3c(sp0, 0, 0);
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
    func_020be378(&data_021ebfe9, 0, 3, 0x4D2);
}
}
