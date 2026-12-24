/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020ace08(...);        
M2C_UNK func_020adbe0(...);        
M2C_UNK func_020adc00(...);        
M2C_UNK func_020adc40(...);        
M2C_UNK func_ov059_02225e70(...);                
M2C_UNK func_ov059_02226270(...);                
M2C_UNK func_ov059_02226298(...);                
s32 func_ov059_0222664c(...);                    
M2C_UNK func_ov059_02226780(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_022295f8;
extern M2C_UNK data_ov059_022297c0;
extern M2C_UNK data_ov059_022297c8;
extern M2C_UNK data_ov059_022297d0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov059_02226678(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    u32 temp_r0;

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    if (func_ov059_0222664c(arg0) != 0) {
        func_020a8364(&data_021ec7a8, 0x4D4, 0, 0xD2, 1, 1, 1, 1);
        temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0xAA0));
        switch (temp_r0) {
        case 0:
        case 4:
            break;
        case 1:
            func_ov059_02226270(arg0);
            break;
        case 2:
            func_ov059_02225e70(arg0 + 0x960);
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov059_022295f8));
            func_020adc00(&data_021ec67c, sp28);
            func_02002a58(sp28);
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov059_022297d0));
            func_020adc40(&data_021ec67c, sp20);
            func_02002a58(sp20);
            if (M2C_FIELD(arg0, u8 *, 0x97C) == 0) {
                func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov059_022297c8));
                func_020adbe0(&data_021ec67c, sp18);
                func_02002a58(sp18);
            }
            break;
        case 3:
            func_ov059_02226298(arg0);
            break;
        }
        func_ov059_02226780(arg0);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov059_022297c0));
        func_020ace08(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
}
}
