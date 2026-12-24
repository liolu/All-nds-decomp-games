/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6f74(...);                    
s32 func_020a74d8(...);                                
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7c14(...);                    
M2C_UNK func_020b7cc0(...);                    
M2C_UNK func_020b7e40(...);         
s32 func_ov060_022249f4(...);                  
s32 func_ov060_02224a04(...);                  
s32 func_ov060_02224a0c(...);                  
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov060_02228da8;
extern M2C_UNK data_ov060_02228db0;
extern M2C_UNK data_ov060_022290e8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02224ee0(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov060_02224a0c(arg0 + 0x3C, 0);
    if (func_020a74d8() != 0) {
        func_ov060_022249f4(arg0 + 0x1C, 2);
        if (func_020a74d8() != 0) {
            func_ov060_02224a04(arg0 + 0x10C, 0);
            if (func_020a74d8() != 0) {
                func_020a6f74(func_ov060_02224a04(arg0 + 0x10C, 0), 0);
                func_020a6f74(func_ov060_02224a0c(arg0 + 0x3C, 0), 0);
                func_020a6b2c(sp18, func_ov060_022249f4(arg0 + 0x1C, 1));
                func_020b7e40(func_ov060_02224a0c(arg0 + 0x3C, 0), sp18, 1);
                func_020a6bcc(sp18);
                func_020b7cc0(func_ov060_022249f4(arg0 + 0x1C, 1), 0x14);
                func_020b7c14(func_ov060_022249f4(arg0 + 0x1C, 1), 0);
                func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov060_02228db0));
                func_020a75c0(func_ov060_022249f4(arg0 + 0x1C, 1), sp10);
                func_02002a58(sp10);
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov060_02228da8));
                func_020b61e8(&data_021ebfe2, 0xB4, sp8);
                func_02002a58(sp8);
            }
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_022290e8));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
}
