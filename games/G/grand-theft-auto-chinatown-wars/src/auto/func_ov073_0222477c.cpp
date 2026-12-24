/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7770(...);   
s32 func_020aa570(...);                          
s32 func_020aa5f0(...);    
M2C_UNK func_020abf64(...);                  
M2C_UNK func_020abf90(...);                 
M2C_UNK func_020ac720(...);            
M2C_UNK func_ov073_022242e0(...);                
M2C_UNK func_ov073_0222438c(...);                
M2C_UNK func_ov073_02224440(...);                
extern M2C_UNK data_ov073_02231308;
extern M2C_UNK data_ov073_02231310;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222477c(s8 *arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r1;

    if ((func_020a74d8(arg0 + 0x28) != 0) && (func_020a6f30(arg0 + 0x28) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x84) != 0) {
            func_020ac720(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x7C) + (0xC * M2C_FIELD(arg0, s32 *, 0x40)), M2C_FIELD(arg0, s32 *, 0xB4));
            if (M2C_FIELD(arg0, u8 *, 0xAE) == 0) {
                var_r1 = (s32) (1);
            } else {
                var_r1 = (s32) (0);
            }
            func_020abf90(arg0 + 0x28, var_r1);
            func_020abf64(arg0 + 0x28, M2C_FIELD(arg0, u8 *, 0xAE));
        }
        if (func_020aa570(arg0 + 0x48) != 0) {
            func_020a6b2c(sp14, arg0 + 0x28);
            func_02001970(sp10, 0x1000);
            temp_r5 = (s32) (func_020aa5f0(arg0 + 0x48, sp14, sp10));
            func_020a6bcc(sp14);
            if (temp_r5 != 0) {
                func_ov073_022242e0(arg0);
            } else {
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02231310));
                func_020a7770(arg0 + 0x28, arg0 + 0x48, sp8);
                func_02002a58(sp8);
            }
        } else {
            func_ov073_02224440(arg0);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02231308));
        func_020a75c0(arg0 + 0x28, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov073_0222438c(arg0);
}
}
