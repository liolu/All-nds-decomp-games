/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001c54(...);           
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
M2C_UNK func_020a6cf8(...);           
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                             

void func_ov022_022252e8(s8 *arg0) {
    s32 sp0[3];

    if (func_020aa570(arg0 + 0x144) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x144)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6cf8(sp0, arg0 + 0x1C);
        func_02001c54(arg0 + 0x180, sp0);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if ((M2C_FIELD(arg0, u8 *, 0x17D) != 0) && (func_02016cd0(arg0 + 0x19C) != 0)) {
        func_02016c80(arg0 + 0x19C);
    }
}
}
