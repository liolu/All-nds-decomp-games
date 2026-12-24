/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a68dc(...);              
M2C_UNK func_020a6d30(...);    
s32 func_020a6f30(...);                             
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020a7298(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020ac720(...);         
M2C_UNK func_020bd22c(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov073_022300c0;
extern M2C_UNK data_ov073_022303f8;

void func_ov073_022265bc(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a3818(sp14, &data_ov073_022303f8);
        func_020ac720(arg0 + 0x1C, sp14, 0x100000);
    }
    func_020bd22c(sp0, &data_021ebfe9, 6, 0);
    func_020a68dc(arg0 + 0x24, sp0);
    func_02016cf4(sp0);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a3818(sp8, &data_ov073_022300c0);
        func_020a6d30(arg0 + 0x24, sp8, 1, 0);
        func_020a719c(arg0 + 0x24, 1);
        func_020a7298(arg0 + 0x24, 0);
    }
}
}
