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
struct VC4 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);                          
M2C_UNK func_020a80f8(...);                   
M2C_UNK func_020a829c(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b8dc8(...);                      
M2C_UNK func_020bfe4c(...);              
M2C_UNK func_ov000_022057b0(...);                
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov000_022058e8(s8 *arg0) {
    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            ((VC4 *) (((s8 *) arg0 + 0x1C)))->v();
        }
        if (M2C_FIELD(arg0, u8 *, 0x7B) != 0) {
            func_020a829c(&data_021ec7a8);
            func_020a80f8(&data_021ec7a8);
        }
        func_020b8dc8(arg0 + 0x24);
        func_ov000_022057b0(arg0 + 0x2C);
        if (func_020a74d8(arg0 + 0x60) != 0) {
            ((VC3 *) (((s8 *) arg0 + 0x60)))->v();
        }
        if (func_020a74d8(arg0 + 0x68) != 0) {
            ((VC2 *) (((s8 *) arg0 + 0x68)))->v();
        }
        if (func_020aa570(arg0 + 0x7C) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x7C)))->v();
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x7B) != 0) {
        func_020bfe4c(&data_021ebfe9, 0);
    }
    if (func_020aa570(arg0 + 0x88) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x88)))->v();
    }
    M2C_FIELD(arg0, u8 *, 0x78) = (u8) (0U);
}
}
