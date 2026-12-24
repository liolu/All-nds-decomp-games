/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);                          
M2C_UNK func_020a7db4(...);                      
M2C_UNK func_020adae0(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_020afa3c(...);                 
M2C_UNK func_020afc48(...);                      
s32 func_020bfc3c(...);                       
M2C_UNK func_020c13d4(...);              
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_020b23e0(s8 *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x71) = (s8) (0);
    func_020afc48(arg0);
    func_020a7db4(arg0 + 0x48);
    func_020adae0(&data_021ec67c, 0);
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_020c13d4(&data_021ebfe9, 0);
    }
    if (func_020a74d8(arg0 + 0x40) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x40)))->v();
    }
    func_020afa3c(arg0, 0);
}
}
