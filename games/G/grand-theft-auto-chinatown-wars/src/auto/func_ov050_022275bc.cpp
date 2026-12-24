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
struct VC3 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a1664(...);                 
M2C_UNK func_020a1674(...);                 
M2C_UNK func_020a1684(...);                 
s32 func_020aa570(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020be32c(...);                   
M2C_UNK func_020be378(...);    
M2C_UNK func_ov050_022258c8(...);                   
extern M2C_UNK data_021ebfe9;

void func_ov050_022275bc(s8 *arg0) {
    func_020af454();
    func_ov050_022258c8(arg0 + 0x620);
    func_020be32c(&data_021ebfe9);
    if (func_020aa570(arg0 + 0x550) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x550)))->v();
    }
    if (func_020aa570(arg0 + 0x548) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x548)))->v();
    }
    if (func_020aa570(arg0 + 0x55C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x55C)))->v();
    }
    if (func_020aa570(arg0 + 0x564) != 0) {
        func_020a1684(arg0 + 0x564, 0);
        func_020a1664(arg0 + 0x564, 0);
        func_020a1674(arg0 + 0x564, 0);
        ((VC0 *) (((s8 *) arg0 + 0x564)))->v();
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
}
