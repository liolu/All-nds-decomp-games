/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a6cf8(...);           
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020a7958(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov069_022228fc(...);        
extern M2C_UNK data_021ebfe7;

void func_ov069_0222290c(s8 *arg0) {
    s32 spC[3];
    s32 sp8[1];

    func_020af454();
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6cf8(spC, arg0 + 0x1C);
        func_ov069_022228fc(sp8, 0x1000);
        func_020a7958(&data_021ebfe7, spC, 6, sp8, 0, 0);
        func_020a72ac(arg0 + 0x1C, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x30) = (s8) (0);
}
}
