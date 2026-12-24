/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a68dc(...);              
M2C_UNK func_020a690c(...);                    
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020a723c(...);                    
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020bd22c(...); 
s32 func_ov063_02222e38(...);                          
M2C_UNK func_ov063_02228348(...);                
extern M2C_UNK data_021ebfe9;

void func_ov063_02228438(s8 *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020a6cf8(sp8, arg0 + 0x1C);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a72ac(arg0 + 0x24, 0);
    }
    func_020bd22c(sp0, &data_021ebfe9, 0xBE, 0);
    func_020a68dc(arg0 + 0x24, sp0);
    func_02016cf4(sp0);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a6d30(arg0 + 0x24, sp8, 0, 0);
        func_020a719c(arg0 + 0x24, 1);
        func_020a690c(arg0 + 0x24, 0x64);
        func_020a71f4(arg0 + 0x24, 0);
        func_020a723c(arg0 + 0x24, 2);
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) ((s32) (func_ov063_02222e38() + 0x78));
        func_ov063_02228348(arg0);
    }
}
}
