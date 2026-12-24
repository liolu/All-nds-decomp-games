/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a1988(...);                             
M2C_UNK func_020a1b58(...); 
M2C_UNK func_020a20f8(...);              
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020bf4f0(...);   
M2C_UNK func_ov077_022237b0(...);                      
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov077_02226a50;

void func_ov077_02223904(void) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 temp_r4;

    func_ov077_022237b0();
    temp_r4 = (s32) (func_020a1988(0));
    func_020a20f8(sp1C, func_020a1988(0));
    func_020a6cf8(sp10, &data_021ec67c);
    func_020a1b58(temp_r4, sp1C, sp10, 0x1E, 0);
    func_020a3818(sp4, &data_ov077_02226a50);
    func_020bf4f0(&data_021ebfe9, sp4, 1);
}
}
