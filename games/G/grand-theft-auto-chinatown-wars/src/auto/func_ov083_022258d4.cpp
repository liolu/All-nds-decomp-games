/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6c54(...);            
s32 func_020a74d8(...);                       
M2C_UNK func_020a77cc(...);           
s32 func_020ac0cc(...);                  
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov083_02225970(...);                
M2C_UNK func_ov083_022259ac(...);                
extern M2C_UNK data_021ec67c;

void func_ov083_022258d4(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020af454();
    func_ov083_02225970(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x30) == 1) {
        func_ov083_022259ac(arg0 + 0x358);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a77cc(sp8, arg0 + 0x1C);
        temp_r5 = (s32) (func_020a74d8(sp8));
        func_020a6bcc(sp8);
        if (temp_r5 != 0) {
            func_020a77cc(sp0, arg0 + 0x1C);
            temp_r5_2 = (s32) (func_020a6c54(sp0, &data_021ec67c));
            func_020a6bcc(sp0);
            if ((temp_r5_2 != 0) && (func_020ac0cc(&data_021ec67c, 0xC) == 3)) {
                M2C_FIELD(arg0, s8 *, 0x12F2) = (s8) (1);
            }
        }
    }
    if (func_02016cd0(arg0 + 0x12FC) != 0) {
        func_02016c80(arg0 + 0x12FC);
    }
}
}
