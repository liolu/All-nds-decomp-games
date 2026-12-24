/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a1664(...);                 
M2C_UNK func_020a1674(...);                 
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020ab644(...);              
M2C_UNK func_020abe24(...); 
M2C_UNK func_020ad9fc(...);              
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde74(...);         
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_ov093_02221128(...);                
M2C_UNK func_ov093_02224f28(...);   
M2C_UNK func_ov093_02226da8(...);           
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02219fc8;

void func_ov093_02227a10(s8 *arg0, s32 arg1) {
    s32 sp4[3];

    func_020ad9fc(&data_021ec67c, 0x64);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020a6cf8(sp4, &data_021ec67c);
    func_020abe24(&data_021ec67c, sp4, 1, 1);
    func_020ab644(&data_021ebfe3, 1);
    if (func_020aa570(arg0 + 0xE98) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0xE98)))->v();
    }
    if (func_020a74d8(arg0 + 0xEB4) != 0) {
        func_020a72ac(arg0 + 0xEB4, 0);
    }
    func_ov093_02221128(arg0 + 0x1D8);
    func_ov093_02226da8(arg0 + 0x238, 0);
    func_020a1674(arg0 + 0xEAC, 0);
    func_020a1664(arg0 + 0xEAC, 0);
    if (func_020aa570(arg0 + 0xEAC) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0xEAC)))->v();
    }
    if (func_020aa570(arg0 + 0xEA4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xEA4)))->v();
    }
    if (arg1 == 0) {
        func_ov093_02224f28(&data_ov000_02219fc8, 9, 0);
    } else {
        func_ov093_02224f28(&data_ov000_02219fc8, 9, 3);
    }
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bf1f8(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
}
}
