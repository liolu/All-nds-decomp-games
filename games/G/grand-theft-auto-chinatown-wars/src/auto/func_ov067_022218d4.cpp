/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
s32 func_020aa5f0(...);    
M2C_UNK func_020ac720(...);      
M2C_UNK func_020ac8d8(...); 
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov067_022216c0(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_0222666c;
extern M2C_UNK data_ov067_02226d08;
extern M2C_UNK data_ov067_02226d10;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_022218d4(s8 *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_ov067_022216c0(arg0);
        func_020a6b2c(sp20, &data_021ec67c);
        func_02001970(sp1C, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(arg0 + 0x24, sp20, sp1C));
        func_020a6bcc(sp20);
        if (temp_r5 != 0) {
            func_020b400c(sp14, &data_021ec67c);
            func_020a3818(sp40, (M2C_UNK *)((s8 *)&data_ov067_0222666c + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
            func_020ac8d8(arg0 + 0x38, sp14, sp40, 0x03140000);
            func_020a2660(sp14);
        } else {
            func_020a3818(sp34, (M2C_UNK *)((s8 *)&data_ov067_0222666c + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
            func_020ac720(arg0 + 0x38, sp34, 0x03000000);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov067_02226d10));
        func_02002008(sp10, 3);
        func_020a3818(sp28, (M2C_UNK *)((s8 *)&data_ov067_0222666c + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
        func_020a7674(arg0 + 0x38, sp28, sp10, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226d08));
        func_020b61e8(&data_021ebfe2, 0x96, sp0);
        func_02002a58(sp0);
    }
}
}
