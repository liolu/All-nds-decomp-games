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
M2C_UNK func_020a4e24(...);                   
M2C_UNK func_020a6cf8(...);           
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020a74f0(...);                          
s32 func_020aa570(...);                             
M2C_UNK func_020ad684(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bd448(...); 
extern M2C_UNK data_021ebfe9;

void func_ov078_022257cc(s8 *arg0, s32 arg1) {
    s32 sp14[3];
    s32 spC[2];

    func_020af454();
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6cf8(sp14, arg0 + 0x1C);
        func_020bd448(spC, &data_021ebfe9, 0xA, sp14, 0xFA, -1, 0);
        func_020ad684(arg0 + 0x30, spC);
        func_020a4e24(spC);
        ((VC1 *) (((s8 *) arg0 + 0x30)))->v();
        if ((arg1 != 0) || (func_020a74f0(arg0 + 0x1C) != 0)) {
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
            return;
        }
        func_020a72ac(arg0 + 0x1C, 0);
    }
}
}
