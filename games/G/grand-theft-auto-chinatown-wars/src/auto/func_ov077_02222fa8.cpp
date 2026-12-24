/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                                
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7600(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020ac32c(...);               
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b8548(...);      
M2C_UNK func_020b89f4(...);                      
M2C_UNK func_020b8b88(...);                 
M2C_UNK func_020b8b98(...);           
s32 func_ov077_02221be8(...);               
s32 func_ov077_02223210(...);                    
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov077_022270b0;
extern M2C_UNK data_ov077_022270b8;
extern M2C_UNK data_ov077_022270c0;

void func_ov077_02222fa8(s8 *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s8 *temp_r5;

    M2C_FIELD(arg0, s8 *, 0x48) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x49) = (s8) (1);
    if (func_020aa570(arg0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    if (func_ov077_02223210(arg0) != 0) {
        func_020b8b88(arg0 + 0x1C, 0);
        func_020b89f4(arg0 + 0x1C);
        func_020b400c(sp1C, &data_021ec67c);
        func_020b8548(arg0 + 0x1C, sp1C, 0x21);
        func_020a2660(sp1C);
        func_020b7d30(arg0 + 0x1C, 0x78);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov077_022270c0));
        func_020a75c0(arg0 + 0x1C, sp14);
        func_02002a58(sp14);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov077_022270b8));
        func_02002008(sp10, 0x64);
        func_020a7600(arg0 + 0x1C, &data_021ec67c, sp10, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov077_022270b0));
        func_020b8b98(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        var_r4 = (s32) (0);
        temp_r5 = (s8 *) (arg0 + 0x2C);
        do {
            func_ov077_02221be8(temp_r5, var_r4);
            if (func_020a74d8() != 0) {
                func_020ac32c(func_ov077_02221be8(temp_r5, var_r4), 0, 0);
            }
            var_r4 += 1;
        } while (var_r4 < 2);
    }
}
}
