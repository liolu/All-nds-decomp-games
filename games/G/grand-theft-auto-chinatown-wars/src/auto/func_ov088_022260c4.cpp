/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c80(...);                      
s32 func_020a1988(...);                             
M2C_UNK func_020a22a0(...);          
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020a719c(...);              
s32 func_020aa570(...);                             
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov088_02226124(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02219fc8;

void func_ov088_022260c4(s8 *arg0) {
    func_020af454();
    func_020a3b24(0, 0);
    func_020a22a0(func_020a1988(0), 5, 1, 0);
    func_020a719c(&data_021ec67c, 0);
    func_020abdb8(&data_021ec67c, 0x5A);
    if (func_020aa570(arg0 + 0x38) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
    func_ov088_02226124(&data_ov000_02219fc8, 0);
    func_02016c80(arg0 + 0x48);
}
}
