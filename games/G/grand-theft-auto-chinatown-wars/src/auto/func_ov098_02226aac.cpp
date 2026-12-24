/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020ad194(...);                         
M2C_UNK func_020b40d4(...);                    
M2C_UNK func_020b8bfc(...);                    
extern M2C_UNK data_ov098_0222d86c;

void func_ov098_02226aac(s8 *arg0) {
    s32 sp18[3];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020ad194(arg0 + 0x3C);
        func_020a72ac(arg0 + 0x3C, 0);
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020a3818(sp18, &data_ov098_0222d86c);
        func_020a6d30(arg0 + 0x44, sp18, 0, 0);
        func_020b40d4(arg0 + 0x44, 0xF0);
        func_020b8bfc(arg0 + 0x44, 0x64);
        func_020a7004(arg0 + 0x44, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020a71f4(arg0 + 0x44, 1);
        ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    }
}
}
