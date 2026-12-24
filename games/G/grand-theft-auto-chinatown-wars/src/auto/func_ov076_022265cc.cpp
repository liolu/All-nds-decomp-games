/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020a1664(...);                    
M2C_UNK func_020a1674(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
s32 func_ov076_02225320(...);                  
M2C_UNK func_ov076_022266a8(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov076_02226aec;
extern M2C_UNK data_ov076_02226af8;
extern M2C_UNK data_ov076_02226d88;
extern M2C_UNK data_ov076_02227158;
extern M2C_UNK data_ov076_02227160;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_022265cc(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov076_02227158);
    func_02004c58(&data_ov076_02227160);
    func_020b8d74(arg0 + 0x830, 0x1C);
    func_020b8d74(func_ov076_02225320(arg0 + 0x810, 0), 0x1D);
    func_020b8d74(func_ov076_02225320(arg0 + 0x810, 1), 0x1E);
    func_020b8d74(func_ov076_02225320(arg0 + 0x810, 2), 0x1F);
    func_020b8d74(arg0 + 0x828, 0x44);
    func_020b8d74(arg0 + 0x838, 0x11);
    func_020a3818(sp8, &data_ov076_02226aec);
    func_020a3818(sp14, &data_ov076_02226af8);
    func_ov076_022266a8(arg0 + 0x240, sp14, sp8);
    func_020a1664(arg0 + 0x240, 1);
    func_020a1674(arg0 + 0x240, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov076_02226d88));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
