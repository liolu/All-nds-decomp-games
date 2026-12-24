/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016cbc(...);              
M2C_UNK func_020a297c(...);                   
M2C_UNK func_020a2a3c(...);         
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020abc28(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov099_0222356c(...);                
extern M2C_UNK data_021ec7a8;

void func_ov099_02226680(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020af454();
    func_020a2a3c(sp20, 0, 0);
    func_02016cbc(arg0 + 0x1C, sp20);
    func_02002a58(sp20);
    func_020a2a3c(sp18, 0, 0);
    func_02016cbc(arg0 + 0x24, sp18);
    func_02002a58(sp18);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        if (func_020a6f30(arg0 + 0x34) == 0) {
            func_020a8454(&data_021ec7a8);
            func_020a8444(&data_021ec7a8);
            func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1, 1, 1);
        }
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
        func_020a297c(sp10);
        func_020abc28(arg0 + 0x34, sp10);
        func_02016c68(sp10);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        func_ov099_0222356c(arg0);
    }
}
}
