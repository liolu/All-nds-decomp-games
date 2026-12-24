/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);                          
M2C_UNK func_020a8028(...);              
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                          
M2C_UNK func_020ab69c(...);                   
M2C_UNK func_020abb44(...);              
M2C_UNK func_020ac030(...);              
M2C_UNK func_020ac070(...);              
M2C_UNK func_020ad6bc(...);                      
M2C_UNK func_ov084_022213bc(...);                   
M2C_UNK func_ov084_02222538(...);                   
M2C_UNK func_ov084_022230b4(...);                   
M2C_UNK func_ov084_022230f0(...);                   
M2C_UNK func_ov084_0222449c(...);                
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov084_0222456c(s8 *arg0) {
    func_020abb44(&data_021ebfe3, 0);
    func_020ab69c(&data_021ebfe3);
    func_020a8028(&data_021ec7a8, 1);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov084_022230b4(arg0 + 0x450);
    func_ov084_022213bc(arg0 + 0x38);
    func_ov084_02222538(arg0 + 0x5C);
    func_ov084_022230f0(arg0 + 0x158);
    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
        func_020ac030(&data_021ec67c, 0);
        func_020ac070(&data_021ec67c, 7);
        func_ov084_0222449c(arg0);
    }
    if (func_020a74d8(arg0 + 0x388) != 0) {
        func_020ad6bc(arg0 + 0x388);
    }
    if (func_020aa570(arg0 + 0x390) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x390)))->v();
    }
    if (func_020a74d8(arg0 + 0x39C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x39C)))->v();
    }
}
}
