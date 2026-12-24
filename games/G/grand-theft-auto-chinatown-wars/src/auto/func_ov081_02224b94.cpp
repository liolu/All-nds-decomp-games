/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2a3c(...);         
M2C_UNK func_020b1c70(...);         
M2C_UNK func_020be378(...);    
M2C_UNK func_ov081_02224958(...);           
extern M2C_UNK data_021ebfe9;

void func_ov081_02224b94(s8 *arg0) {
    s32 sp0[2];
    s32 var_r3;

    func_ov081_02224958(arg0, 1);
    func_020a2a3c(sp0, 0, 0);
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
    if (M2C_FIELD(arg0, u8 *, 0x846) != 0) {
        var_r3 = (s32) (0x4D6);
    } else {
        var_r3 = (s32) (0x4D5);
    }
    func_020be378(&data_021ebfe9, 0, 3, var_r3);
}
}
