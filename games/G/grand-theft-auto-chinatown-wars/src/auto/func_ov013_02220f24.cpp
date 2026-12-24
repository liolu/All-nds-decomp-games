/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
s32 func_020a1988(...);                             
M2C_UNK func_020a20b0(...);   
M2C_UNK func_020a6cf8(...);           
M2C_UNK func_020a6ff0(...);                      
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020a74f0(...);                          
s32 func_020a7508(...);                          
M2C_UNK func_020a7958(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov013_02220d5c(...);           
M2C_UNK func_ov013_02221008(...);        
extern M2C_UNK data_021ebfe7;

void func_ov013_02220f24(s8 *arg0, s32 arg1) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r4;

    func_020af454();
    func_ov013_02220d5c(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x48) = (s8) (0);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        if (func_020a7508(arg0 + 0x1C) != 0) {
            func_020a6ff0(arg0 + 0x1C);
        }
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if ((arg1 != 0) && (func_020a74f0(arg0 + 0x1C) != 0) && (M2C_FIELD(arg0, u8 *, 0x4A) != 0)) {
            func_020a6cf8(sp14, arg0 + 0x1C);
            func_ov013_02221008(sp8, 0x1000);
            func_020a7958(&data_021ebfe7, sp14, 6, sp8, 0, 0);
            temp_r4 = (s32) (func_020a1988(0));
            func_02001970(sp10, 0x400);
            func_02001970(spC, 0xF33);
            func_020a20b0(temp_r4, sp10, spC);
        }
        func_020a72ac(arg0 + 0x1C, 0);
    }
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020a72ac(arg0 + 0x2C, 0);
    }
}
}
