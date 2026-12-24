/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a297c(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020abc28(...);           
M2C_UNK func_020af480(...);       
M2C_UNK func_020b7dd0(...);                 
extern M2C_UNK data_ov000_02216ea4;

void func_ov000_02202834(s8 *arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    func_020abc28(arg0 + 0x34, arg0 + 0x2C);
    func_020a297c(sp0);
    func_020abc28(arg0 + 0x2C, sp0);
    func_02016c68(sp0);
    M2C_FIELD(arg0, s8 *, 0x3D) = (s8) (0);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b7dd0(arg0 + 0x1C, 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216ea4));
}
}
