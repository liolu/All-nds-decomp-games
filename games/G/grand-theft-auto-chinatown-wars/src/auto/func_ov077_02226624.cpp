/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020a76a8(...);           
s32 func_020ada1c(...);                       
M2C_UNK func_020adc10(...);        
M2C_UNK func_ov077_02225c60(...);                
s32 func_ov077_02226720(...);                    
M2C_UNK func_ov077_0222672c(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov077_02226f98;
extern M2C_UNK data_ov077_02226fa8;
extern M2C_UNK data_ov077_02226fb8;
extern M2C_UNK data_ov077_022272c8;
extern M2C_UNK data_ov077_022272e8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02226624(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a6f30(&data_021ec67c) != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov077_022272e8));
        func_020a75c0(&data_021ec67c, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov077_022272c8));
        func_020adc10(&data_021ec67c, sp18);
        func_02002a58(sp18);
        if (M2C_FIELD(arg0, s32 *, 0x3A0) == 0) {
            if ((func_020a74d8(arg0 + 0x5C) != 0) && (func_020a6f30(arg0 + 0x5C) != 0)) {
                func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov077_02226fb8));
                func_020a75c0(arg0 + 0x5C, sp10);
                func_02002a58(sp10);
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov077_02226fa8));
                func_020a76a8(arg0 + 0x5C, sp8);
                func_02002a58(sp8);
            }
            if (func_ov077_02226720(arg0 + 0x2DC) != 0) {
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov077_02226f98));
                func_ov077_0222672c(arg0 + 0x2DC, sp0);
                func_02002a58(sp0);
            }
        }
    } else if (func_020ada1c(&data_021ec67c) == 0) {
        func_ov077_02225c60(arg0);
    }
}
}
