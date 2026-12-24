/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);                          
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bf858(...);    
M2C_UNK func_ov072_02222f14(...);                   
M2C_UNK func_ov072_02222fa8(...);                
M2C_UNK func_ov072_02222fd0(...);                
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov072_02222eb8(s8 *arg0) {
    func_020af454();
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov072_02222f14(arg0 + 0xA0);
    func_ov072_02222fa8(arg0);
    func_ov072_02222fd0(arg0);
    if (func_020a74d8(arg0 + 0x98) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x98)))->v();
    }
    func_020bf858(&data_021ebfe9, 0, 0, 0);
}
}
