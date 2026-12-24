/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a68dc(...);           
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020a6f74(...);                 
M2C_UNK func_020a7004(...); 
M2C_UNK func_020b40d4(...);                 
M2C_UNK func_020bd22c(...); 
extern M2C_UNK data_021ebfe9;

void func_ov068_0222822c(s8 *arg0) {
    s32 sp18[2];

    func_020bd22c(sp18, &data_021ebfe9, 0x87, 0);
    func_020a68dc(arg0, sp18);
    func_02016cf4(sp18);
    func_020a6d30(arg0, arg0 + 8, 0, 0);
    func_020b40d4(arg0, M2C_FIELD(arg0, s32 *, 0x14));
    func_020a7004(arg0, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020a6f74(arg0, 1);
}
}
