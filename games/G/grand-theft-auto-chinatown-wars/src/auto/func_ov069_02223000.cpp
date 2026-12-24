/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001c54(...);           
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a6cf8(...);           
s32 func_020a6f30(...);                          
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                 
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                             
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b8618(...);                 
M2C_UNK func_ov069_022230d0(...);                   

void func_ov069_02223000(s8 *arg0) {
    s32 sp18[3];

    func_ov069_022230d0(arg0 + 0x21C);
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020a72ac(arg0 + 0x48, 0);
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a72ac(arg0 + 0x50, 0);
    }
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_020b8618(arg0 + 0x1C, 1);
        func_020b7d30(arg0 + 0x1C, 0);
        func_020a6cf8(sp18, arg0 + 0x1C);
        func_02001c54(arg0 + 0x58, sp18);
        func_020a719c(arg0 + 0x1C, 1);
    }
    M2C_FIELD(arg0, s8 *, 0x1EE) = (s8) (1);
    func_02016c80(arg0 + 0x214);
}
}
