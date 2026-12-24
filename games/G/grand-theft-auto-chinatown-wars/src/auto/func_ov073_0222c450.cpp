/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a6f30(...);                       
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov073_02226b90(...);              
s32 func_ov073_0222c4c8(...);                          
s32 func_ov073_0222c4d4(...);                  
M2C_UNK func_ov073_0222c4dc(...);        
s32 func_ov073_0222c4e8(...);                       

void func_ov073_0222c450(s32 arg0) {
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r4;
    s32 var_r7;
    s32 var_r6;

    func_020af454();
    var_r4 = (s32) (0);
    if (func_ov073_0222c4e8(arg0 + 0x1C) > 0) {
        temp_r5 = (s32) (arg0 + 0x1C);
        do {
            var_r7 = (s32) (0);
            var_r6 = (s32) (0);
            func_ov073_0222c4d4(temp_r5, var_r4);
            if (func_ov073_0222c4c8() != 0) {
                func_ov073_0222c4dc(sp0, func_ov073_0222c4d4(temp_r5, var_r4));
                var_r7 = (s32) (1);
                if (func_020a6f30(sp0) != 0) {
                    var_r6 = (s32) (1);
                }
            }
            if (var_r7 != 0) {
                func_02016c68(sp0);
            }
            if (var_r6 != 0) {
                func_ov073_02226b90(func_ov073_0222c4d4(temp_r5, var_r4), 1);
            }
            var_r4 += 1;
        } while (var_r4 < func_ov073_0222c4e8(temp_r5));
    }
}
}
