/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020be32c(...);                   
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_ov050_022258c8(...);                   
M2C_UNK func_ov050_02226160(...);                
extern M2C_UNK data_021ebfe9;

void func_ov050_022260f8(s8 *arg0) {
    func_020af454();
    func_020bfa7c(&data_021ebfe9, 1);
    func_020bf1e4(&data_021ebfe9, 1);
    func_ov050_022258c8(arg0 + 0x620);
    func_020be32c(&data_021ebfe9);
    if (func_020aa570(arg0 + 0x4E8) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x4E8)))->v();
    }
    if (func_020aa570(arg0 + 0x4F4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x4F4)))->v();
    }
    func_ov050_02226160(arg0);
}
}
