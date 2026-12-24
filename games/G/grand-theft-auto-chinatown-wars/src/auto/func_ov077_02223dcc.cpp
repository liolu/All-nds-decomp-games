/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a854c(...); 
M2C_UNK func_020ace08(...);        
M2C_UNK func_020bf39c(...);   
M2C_UNK func_ov077_02223808(...);                
s32 func_ov077_02223c54(...);                          
M2C_UNK func_ov077_02223e9c(...);           
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov077_02226abc;
extern M2C_UNK data_ov077_02227298;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02223dcc(s8 *arg0) {
    s32 sp18[3];
    s32 sp10[2];

    if (func_ov077_02223c54() != 0) {
        func_020a3818(sp18, &data_ov077_02226abc);
        func_020bf39c(&data_021ebfe9, sp18, 1);
        func_ov077_02223808(arg0);
        func_ov077_02223e9c(arg0, 1);
        if (M2C_FIELD(arg0, u8 *, 0x8B) == 0) {
            func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
            M2C_FIELD(arg0, u8 *, 0x8B) = (u8) (1U);
        }
        if (M2C_FIELD(arg0, u8 *, 0x8C) == 0) {
            func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
            M2C_FIELD(arg0, u8 *, 0x8C) = (u8) (1U);
        } else {
            func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov077_02227298));
        func_020ace08(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
}
}
