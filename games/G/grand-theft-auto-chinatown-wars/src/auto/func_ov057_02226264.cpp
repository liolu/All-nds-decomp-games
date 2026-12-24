/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001968(...);        
M2C_UNK func_02002a58(...);                   
s32 func_020a22f4(...);                       
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a71f4(...);                    
s32 func_020aa570(...);                             
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b8618(...);                    
M2C_UNK func_020b8bfc(...);                    
s32 func_ov057_02226230(...);               
M2C_UNK func_ov057_0222632c(...);        
s32 func_ov057_0222651c(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov057_02229f4c;
extern M2C_UNK data_ov057_0222aa70;

void func_ov057_02226264(s8 *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;

    if (func_ov057_0222651c() != 0) {
        func_020a3818(sp1C, &data_ov057_02229f4c);
        func_020a6cf8(sp10, arg0 + 0x1C);
        func_020a2998(sp28, sp1C, sp10);
        func_020a2990(spC, sp28);
        func_020b8618(arg0 + 0x1C, 0);
        func_020a71f4(arg0 + 0x1C, 0);
        func_020b8bfc(arg0 + 0x1C, 0xC8);
        if (func_020aa570(arg0 + 0x300) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x300)))->v();
        }
        var_r5 = (s32) (0);
        do {
            func_02001968(sp8, spC);
            func_ov057_0222632c(func_ov057_02226230(arg0 + 0x24, var_r5), sp8);
            var_r5 += 1;
        } while (var_r5 < 3);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222aa70));
        func_020b61e8(&data_021ebfe2, (func_020a22f4(spC) * 3) + 0x5A, sp0);
        func_02002a58(sp0);
    }
}
}
