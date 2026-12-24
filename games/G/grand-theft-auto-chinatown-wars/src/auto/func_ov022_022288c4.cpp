/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a28d4(...);                         
M2C_UNK func_020a28ec(...);                    
s32 func_020a28f8(...);                             
M2C_UNK func_020a53fc(...);                         
s32 func_020a74d8(...);                             
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde74(...);         
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bf324(...);         
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_020c1214(...); 
M2C_UNK func_ov022_022289b4(...);                   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov022_022288c4(s8 *arg0) {
    func_020af454();
    func_020a53fc(arg0 + 0x890);
    func_020a8454(&data_021ec7a8);
    if (func_020a28f8(arg0 + 0x87C) != 0) {
        func_020a28ec(arg0 + 0x87C, 0);
        func_020a28d4(arg0 + 0x87C);
    }
    func_ov022_022289b4(arg0 + 0xB8);
    if (func_020a74d8(arg0 + 0x868) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x868)))->v();
    }
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020c1214(&data_021ebfe9, 7, 0x64, 0x64, 0);
    func_020c1214(&data_021ebfe9, 0xB, 0x64, 0x64, 0);
    func_020c1214(&data_021ebfe9, 8, 0x64, 0x64, 0);
    func_020c1214(&data_021ebfe9, 0xF, 0x64, 0x64, 0);
    func_020bf324(&data_021ebfe9, 0, 0);
    func_020bf1f8(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
}
}
