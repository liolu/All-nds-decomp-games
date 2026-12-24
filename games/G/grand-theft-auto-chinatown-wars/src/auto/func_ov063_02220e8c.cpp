/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abdb8(...);                    
M2C_UNK func_020ac428(...); 
M2C_UNK func_020b7848(...);              
M2C_UNK func_020bcdb4(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov063_0222e5d4;

void func_ov063_02220e8c(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    func_020bcdb4(sp14, &data_021ebfe9, 6, 6, 0);
    func_020abc28(arg0 + 0x50, sp14);
    func_02016c68(sp14);
    func_020a3818(sp1C, &data_ov063_0222e5d4);
    func_020abd84(arg0 + 0x50, sp1C, 1);
    func_020abdb8(arg0 + 0x50, 0);
    func_020a719c(arg0 + 0x50, 1);
    func_020b7848(spC, arg0 + 0x48);
    func_020ac428(arg0 + 0x50, spC, 0, 0, 0, 1, 1);
    func_02016c74(spC);
}
}
