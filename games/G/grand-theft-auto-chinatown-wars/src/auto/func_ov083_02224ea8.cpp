/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7650(...); 
M2C_UNK func_020ad194(...);                      
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov083_02224e9c(...);     
s32 func_ov083_02224f94(...);                       
M2C_UNK func_ov083_02224f9c(...);     
M2C_UNK func_ov083_022251c0(...);                
M2C_UNK func_ov083_022251d0(...);     
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222cb00;
extern M2C_UNK data_ov083_0222d9d0;
extern M2C_UNK data_ov083_0222d9d8;
extern M2C_UNK data_ov083_0222d9e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02224ea8(s8 *arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if (func_ov083_02224f94(arg0 + 0x44) != 0) {
            M2C_FIELD(arg0, s32 *, 0x12E8) = (s32) (0);
            func_020ad194(arg0 + 0x1C);
            func_ov083_022251d0(sp1C, arg0 + 0x12DC);
            func_ov083_02224f9c(arg0 + 0x358, sp1C);
            func_020b01b8(sp1C);
            func_ov083_022251c0(arg0 + 0x44);
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov083_0222d9e0));
            func_ov083_02224e9c(arg0 + 0x44, sp14);
            func_02002a58(sp14);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov083_0222d9d8));
            func_020a3818(sp24, &data_ov083_0222cb00);
            func_02001970(sp10, 0x96000);
            func_020a7650(&data_021ec67c, sp24, sp10, sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d9d0));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
}
