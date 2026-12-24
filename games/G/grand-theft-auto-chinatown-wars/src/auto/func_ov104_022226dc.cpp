/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020a6d30(...);    
s32 func_020a74d8(...);                             
M2C_UNK func_020a7564(...);              
M2C_UNK func_020b8618(...);                    
M2C_UNK func_020b89f4(...);                         
extern M2C_UNK data_ov104_0222b720;
extern M2C_UNK data_ov104_0222b72c;

void func_ov104_022226dc(s8 *arg0) {
    s32 spC[3];
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020b8618(arg0 + 0x34, 1);
        func_020b89f4(arg0 + 0x34);
        func_020a3818(spC, &data_ov104_0222b720);
        func_020a6d30(arg0 + 0x34, spC, 0, 0);
        func_020a3818(sp0, &data_ov104_0222b72c);
        func_020a7564(arg0 + 0x34, sp0);
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    func_020a3b24(0, 0);
}
}
