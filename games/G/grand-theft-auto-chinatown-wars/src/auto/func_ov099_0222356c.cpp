/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a297c(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020ab69c(...);                   
M2C_UNK func_020abc28(...);           
M2C_UNK func_020ada7c(...);         
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;

s32 func_ov099_0222356c(s8 *arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
        func_020a297c(sp0);
        func_020abc28(arg0 + 0x34, sp0);
        func_02016c68(sp0);
    }
    M2C_FIELD(arg0, s8 *, 0x2C) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x2D) = (s8) (1);
    func_020ab69c(&data_021ebfe3);
    func_02016c80(arg0 + 0x24);
    func_020ada7c(&data_021ec67c, 1, 1);
    return (s32) (1);
}
}
