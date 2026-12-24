/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a68dc(...);              
M2C_UNK func_020a690c(...);                 
M2C_UNK func_020a69a8(...);                    
M2C_UNK func_020a6d30(...);          
M2C_UNK func_020a719c(...);                 
M2C_UNK func_020a71f4(...);                 
M2C_UNK func_020b40d4(...);                 
M2C_UNK func_020bd22c(...); 
extern M2C_UNK data_021ebfe9;

void func_ov082_02225b5c(s8 *arg0) {
    s32 sp0[2];

    func_020bd22c(sp0, &data_021ebfe9, 6, 0);
    func_020a68dc(arg0 + 0x2C, sp0);
    func_02016cf4(sp0);
    func_020a69a8(arg0 + 0x2C, 8);
    func_020a6d30(arg0 + 0x2C, arg0 + 0x1C, 1, 0);
    func_020b40d4(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x28));
    func_020a690c(arg0 + 0x2C, 0x32);
    func_020a719c(arg0 + 0x2C, 0);
    func_020a71f4(arg0 + 0x2C, 1);
}
}
