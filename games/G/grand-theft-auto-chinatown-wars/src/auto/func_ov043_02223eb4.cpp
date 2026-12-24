/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a3b24(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde74(...);         
extern M2C_UNK data_021ebfe9;

void func_ov043_02223eb4(s8 *arg0) {
    func_020af454();
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x48);
}
}
