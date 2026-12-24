/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020ad9fc(...);              
s32 func_ov083_0222a3a8(...);                       
M2C_UNK func_ov083_0222a3b0(...);      
s32 func_ov083_0222a484(...);                    
M2C_UNK func_ov083_0222a48c(...);      
M2C_UNK func_ov083_0222a6d0(...);     
M2C_UNK func_ov083_0222a6f0(...);     
M2C_UNK func_ov083_0222aabc(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222d8b8;
extern M2C_UNK data_ov083_0222dd48;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222a608(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020ad9fc(&data_021ec67c, 0x64);
    if (func_ov083_0222a3a8(arg0 + 0x31C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1AE8) == 1) {
            func_ov083_0222a3b0(arg0 + 0x31C, 1, 1);
        } else {
            func_ov083_0222a3b0(arg0 + 0x31C, 1, 0);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov083_0222d8b8));
        func_ov083_0222a6d0(arg0 + 0x31C, sp8);
        func_02002a58(sp8);
    }
    if (func_ov083_0222a484(arg0 + 0x16E8) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1AE8) == 1) {
            func_ov083_0222a48c(arg0 + 0x16E8, 1, 1);
        } else {
            func_ov083_0222a48c(arg0 + 0x16E8, 1, 0);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dd48));
        func_ov083_0222a6f0(arg0 + 0x16E8, sp0);
        func_02002a58(sp0);
    }
    func_ov083_0222aabc(arg0);
}
}
