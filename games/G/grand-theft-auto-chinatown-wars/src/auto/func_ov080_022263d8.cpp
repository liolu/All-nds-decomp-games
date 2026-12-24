/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001ff8(...);           
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a68dc(...);           
M2C_UNK func_020a690c(...);                 
M2C_UNK func_020a69b8(...);           
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020a7004(...); 
M2C_UNK func_020b40d4(...);                 
M2C_UNK func_020bd22c(...); 
extern M2C_UNK data_021ebfe9;

void func_ov080_022263d8(s8 *arg0) {
    s32 sp20[3];
    s32 sp18[2];

    func_020bd22c(sp18, &data_021ebfe9, 0x75, 0);
    func_020a68dc(arg0, sp18);
    func_02016cf4(sp18);
    func_020a6d30(arg0, arg0 + 8, 0, 0);
    func_02001ff8(sp20, arg0 + 8);
    func_020a69b8(arg0, sp20);
    func_020b40d4(arg0, M2C_FIELD(arg0, s32 *, 0x14));
    func_020a690c(arg0, -1);
    func_020a7004(arg0, 1, 1, 1, 1, 1, 1, 1, 1, 0);
}
}
