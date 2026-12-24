/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002008(...);              
s32 func_020a2a14(...);            
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a77cc(...);              
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b8494(...);    
M2C_UNK func_ov071_022220dc(...);                      
extern M2C_UNK data_021ec67c;

void func_ov071_02221f78(s8 *arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_ov071_022220dc();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a77cc(sp4, arg0 + 0x1C);
        temp_r5 = (s32) (func_020a2a14(sp4, &data_021ec67c));
        func_020a6bcc(sp4);
        if (temp_r5 == 0) {
            func_02002008(sp0, 1);
            func_020b8494(arg0 + 0x1C, 1, 0x20000021, sp0);
            func_020b7d30(arg0 + 0x1C, 0x32);
            if (func_020a74d8(arg0 + 0x24) != 0) {
                ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
            }
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        }
    }
}
}
