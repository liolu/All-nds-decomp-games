/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020bf4f0(...);   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov089_02229204;

void func_ov089_0222441c(s8 *arg0) {
    s32 sp0[3];

    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        func_020a3b24(0, 1);
    } else {
        func_020a3b24(0, 0);
    }
    func_020a3818(sp0, &data_ov089_02229204);
    func_020bf4f0(&data_021ebfe9, sp0, 0);
    if (func_020a74d8(arg0 + 0x44) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x44)))->v();
    }
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a72ac(arg0 + 0x4C, 0);
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    func_02016c80(arg0 + 0xA4);
}
}
