/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_ov061_02222fec(...); 
extern M2C_UNK data_ov061_022233a8;
extern M2C_UNK data_ov061_02223408;
extern M2C_UNK data_ov061_02223414;

void func_ov061_02222f9c(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    func_020a3818(sp10, &data_ov061_02223414);
    func_020a3818(sp1C, &data_ov061_022233a8);
    func_ov061_02222fec(arg0 + 0xE0, sp1C, sp10);
    func_020a3818(sp4, &data_ov061_02223408);
    func_02001970(sp0, 0xB000);
    func_020a1694(arg0 + 0xD8, sp4, sp0);
}
}
