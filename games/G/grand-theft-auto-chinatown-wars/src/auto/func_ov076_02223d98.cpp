/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2a3c(...);         
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b1c70(...);         
M2C_UNK func_020be378(...);    
M2C_UNK func_ov076_022214dc(...);        
s32 func_ov076_02223560(...);                       
M2C_UNK func_ov076_02223a40(...);              
M2C_UNK func_ov076_02223a8c(...);              
extern M2C_UNK data_021ebfe9;

void func_ov076_02223d98(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    func_020af454();
    func_ov076_022214dc(sp10, func_ov076_02223560(arg0 + 0x64C));
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(sp10) != 0) {
        func_ov076_022214dc(sp8, func_ov076_02223560(arg0 + 0x64C));
        var_r6 = (s32) (1);
        if (func_020a6f30(sp8) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp8);
    }
    func_02016c68(sp10);
    func_ov076_02223a40(arg0, 0);
    func_ov076_02223a8c(arg0, 1);
    func_020a2a3c(sp0, 0, 0);
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
    if (var_r4 != 0) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4D3);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 3, 0x4D2);
}
}
