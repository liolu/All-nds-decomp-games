/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a6e68(...);   
s32 func_020a74d8(...);                             
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020acedc(...);              
M2C_UNK func_020bcdb4(...); 
s32 func_ov063_0222663c(...);                       
s32 func_ov063_02229f38(...);                       
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov063_02229e68(s32 arg0, s32 arg1) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];

    func_02001c44(sp30);
    if (func_ov063_0222663c(arg0) == 0) {
        return (s32) (0);
    }
    func_02002008(sp14, 0);
    func_02001970(sp10, 0xFFFFE000);
    func_02001970(spC, 0x1C00);
    func_02001c34(sp18, sp14, sp10, spC);
    func_020a6e68(sp24, arg0, sp18);
    func_02001c54(sp30, sp24);
    func_020bcdb4(sp4, &data_021ebfe9, 6, 6, 0);
    func_020abc28(arg0 + 0xC, sp4);
    func_02016c68(sp4);
    if (func_020a74d8(arg0 + 0xC) == 0) {
        return (s32) (0);
    }
    func_020abd84(arg0 + 0xC, sp30, 1);
    func_020acb28(arg0 + 0xC, 1);
    func_020acedc(arg0 + 0xC, 0xD);
    func_020acedc(&data_021ec67c, 6);
    if (arg1 != 0) {
        return (s32) (1);
    }
    return (s32) (func_ov063_02229f38(arg0));
}
}
