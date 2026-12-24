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
M2C_UNK func_020a1684(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020ad0b8(...);         
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_020c0458(...);              
M2C_UNK func_ov098_02223640(...);                   
M2C_UNK func_ov098_02225c60(...);   
M2C_UNK func_ov098_02226e8c(...);                   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02219fc8;

void func_ov098_02226d88(s8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        func_020ad0b8(&data_021ec67c, 4, 5);
        func_ov098_02225c60(&data_ov000_02219fc8, 3, 0);
        func_ov098_02225c60(&data_ov000_02219fc8, 2, 0);
    }
    func_020a8454(&data_021ec7a8);
    func_ov098_02223640(arg0 + 0x15AC);
    func_ov098_02226e8c(arg0 + 0x160C);
    if (func_020aa570(arg0 + 0x1AB0) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x1AB0)))->v();
    }
    if (func_020a74d8(arg0 + 0x1AA8) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x1AA8)))->v();
    }
    if (func_020aa570(arg0 + 0x1ABC) != 0) {
        func_020a1684(arg0 + 0x1ABC, 0);
        ((VC1 *) (((s8 *) arg0 + 0x1ABC)))->v();
    }
    if (func_020aa570(arg0 + 0x1C20) != 0) {
        func_020a1684(arg0 + 0x1C20, 0);
        ((VC0 *) (((s8 *) arg0 + 0x1C20)))->v();
    }
    func_020bf1f8(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
    func_020c0458(&data_021ebfe9, 1);
}
}
