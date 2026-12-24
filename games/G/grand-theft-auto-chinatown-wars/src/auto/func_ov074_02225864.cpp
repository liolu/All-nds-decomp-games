/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
M2C_UNK func_020a6fc0(...); 
M2C_UNK func_020a71f4(...);                 
M2C_UNK func_020a723c(...);                 
M2C_UNK func_020a7298(...);                 
s32 func_020a74d8(...);                             
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abffc(...);          
M2C_UNK func_020ac2f0(...);                    
M2C_UNK func_020ac300(...);                 
M2C_UNK func_020ac7d0(...);            
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020aced0(...);                      
M2C_UNK func_020ad208(...);                 
s32 func_020b7bd4(...);                             
M2C_UNK func_020bceb8(...); 
M2C_UNK func_ov074_02225988(...);                      
extern M2C_UNK data_021ebfe9;

void func_ov074_02225864(s8 *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 var_r1;

    func_ov074_02225988();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) && (func_020b7bd4(arg0 + 0x1C) == 0)) {
        func_020bceb8(sp14, &data_021ebfe9, 1, 0);
        func_020abc28(arg0 + 0x2C, sp14);
        func_02016c68(sp14);
        if (func_020a74d8(arg0 + 0x2C) != 0) {
            func_020acb28(arg0 + 0x2C, 1);
            func_020a6b2c(spC, arg0 + 0x1C);
            func_02002008(sp8, 0);
            func_02001970(sp4, 0x1800);
            func_02001970(sp0, 0xFFFFD800);
            func_02001c34(sp1C, sp8, sp4, sp0);
            func_020a6fc0(arg0 + 0x2C, spC, sp1C, 0);
            func_020a6bcc(spC);
            func_020abffc(arg0 + 0x2C, 0xD, -1, 0);
            func_020ac2f0(arg0 + 0x2C, 0x38E);
            if (M2C_FIELD(arg0, u8 *, 0x51) != 0) {
                var_r1 = (s32) (0x28);
            } else {
                var_r1 = (s32) (0x37);
            }
            func_020ad208(arg0 + 0x2C, var_r1);
            func_020ac300(arg0 + 0x2C, 0);
            func_020a723c(arg0 + 0x2C, 1);
            func_020a7298(arg0 + 0x2C, 0);
            func_020a71f4(arg0 + 0x2C, 0);
            func_020aced0(arg0 + 0x2C);
            func_020ac7d0(arg0 + 0x2C, 0x100000, 0);
        }
    }
}
}
