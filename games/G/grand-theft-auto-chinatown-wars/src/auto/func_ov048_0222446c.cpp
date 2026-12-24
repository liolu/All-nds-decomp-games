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
M2C_UNK func_02002008(...);              
s32 func_020a6f30(...);                          
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020b8494(...); 
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde74(...);         
M2C_UNK func_ov048_02223fc4(...);             
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov048_02228100;

void func_ov048_0222446c(s8 *arg0) {
    s32 sp0[1];

    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_ov048_02223fc4(&data_ov048_02228100);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
            func_020a72ac(arg0 + 0x3C, 0);
        } else {
            ((VC2 *) (((s8 *) arg0 + 0x3C)))->v();
        }
    }
    if (func_020a74d8(arg0 + 0x60) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x60)))->v();
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        if (func_020a6f30(arg0 + 0x50) != 0) {
            func_02002008(sp0, 1);
            func_020b8494(arg0 + 0x50, 1, 0x21, sp0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    }
}
}
