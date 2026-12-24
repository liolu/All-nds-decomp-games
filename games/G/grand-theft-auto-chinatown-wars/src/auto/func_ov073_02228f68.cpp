/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020ac2f0(...);                 
M2C_UNK func_020ac7d0(...);            
M2C_UNK func_020ac968(...);      
M2C_UNK func_020acde8(...);           
M2C_UNK func_020af480(...);       
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
M2C_UNK func_ov073_0222de30(...);             
M2C_UNK func_ov073_0222df58(...);                      
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02230a60;
extern M2C_UNK data_ov073_02230d10;
extern M2C_UNK data_ov073_02230d20;

void func_ov073_02228f68(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x54) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230d20));
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x55) = (s8) (1);
    func_ov073_0222df58();
    func_ov073_0222de30(sp20);
    temp_r5 = (s32) (func_020a74d8(sp20));
    func_02016c68(sp20);
    if (temp_r5 != 0) {
        func_ov073_0222de30(sp18);
        func_020b400c(sp10, sp18);
        func_020ac968(arg0 + 0x1C, sp10, 0x10D00000);
        func_020a2660(sp10);
        func_02016c68(sp18);
        func_020ac2f0(arg0 + 0x1C, 0x222);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02230a60));
        func_020acde8(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230d10));
        func_020b61e8(&data_021ebfe2, func_020b7774(0xA, 0x14), sp0);
        func_02002a58(sp0);
        return;
    }
    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
}
}
