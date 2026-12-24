/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
M2C_UNK func_020a2660(...);                   
s32 func_020a2700(...);                  
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                          
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_020ad3b4(...);          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b400c(...);              
M2C_UNK func_ov073_02221320(...);                
M2C_UNK func_ov073_02221928(...); 
M2C_UNK func_ov073_02221aa0(...); 
extern M2C_UNK data_ov073_02230850;
extern M2C_UNK data_ov073_02230b28;
extern M2C_UNK data_ov073_02230e08;
extern M2C_UNK data_ov073_02230e98;
extern M2C_UNK data_ov073_02231610;

void func_ov073_022217fc(s8 *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b400c(sp14, arg0 + 0x1C);
        temp_r5 = (s32) (func_020a2700(arg0 + 0x7C, sp14));
        func_020a2660(sp14);
        if (temp_r5 != 0) {
            func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
            func_020ad3b4(arg0 + 0x1C, 0xFF, 0x40100000, 0);
            M2C_FIELD(arg0, s8 *, 0x84) = (s8) (1);
            func_ov073_02221928(arg0, 1, 0, 1);
            func_ov073_02221320(arg0);
            if (func_02016cd0(arg0 + 0x88) != 0) {
                func_02016c80(arg0 + 0x88);
            }
            func_020a6b2c(spC, arg0 + 0x74);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230b28));
            func_02002008(sp8, 0x19);
            func_ov073_02221aa0(arg0, spC, sp8, sp0);
            func_02002a58(sp0);
            func_020a6bcc(spC);
            return;
        }
        if (func_020a74d8(arg0 + 0x38) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230e98));
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0xE8) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_02231610));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230850));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230e08));
}
}
