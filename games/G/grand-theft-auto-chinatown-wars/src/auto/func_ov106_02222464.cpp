/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a72ac(...);                 
M2C_UNK func_020abe24(...);    
M2C_UNK func_020af480(...);       
extern M2C_UNK data_ov106_02226570;

void func_ov106_02222464(s8 *arg0) {
    s32 sp0[3];

    func_020a6cf8(sp0, arg0 + 0x50);
    func_020abe24(arg0 + 0x50, sp0, 1, 1);
    ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    func_020a72ac(arg0 + 0x48, 0);
    func_020a72ac(arg0 + 0x58, 0);
    func_020a3b24(0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov106_02226570));
}
}
