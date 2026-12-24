/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a6ff0(...);                   
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020abd84(...);   
M2C_UNK func_020ac030(...);              
M2C_UNK func_020adabc(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov085_02221d04(...);           
M2C_UNK func_ov085_0222640c(...);                   
M2C_UNK func_ov085_0222642c(...);           
extern M2C_UNK data_021ec67c;

void func_ov085_02226370(s8 *arg0) {
    s32 sp0[3];

    func_020af454();
    func_ov085_0222640c(arg0 + 0x40);
    func_ov085_02221d04(arg0, 0);
    func_020a6ff0(&data_021ec67c);
    func_020a6cf8(sp0, &data_021ec67c);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020ac030(&data_021ec67c, 0);
    func_020adabc(&data_021ec67c, 0);
    func_ov085_0222642c(arg0 + 0x210, 0);
    if (func_020a74d8(arg0 + 0x274) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x274)))->v();
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a72ac(arg0 + 0x24, 0);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
