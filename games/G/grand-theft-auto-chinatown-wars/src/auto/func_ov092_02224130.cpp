/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02001ff8(...);           
M2C_UNK func_020a827c(...);        
M2C_UNK func_020af480(...);       
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov092_022264f0;

void func_ov092_02224130(s8 *arg0) {
    s32 sp0[3];

    if (M2C_FIELD(arg0, u8 *, 0x93E) == 0) {
        M2C_FIELD(arg0, u8 *, 0x93E) = (u8) (1U);
        func_02001ff8(sp0, arg0 + 0x94C);
        func_020a827c(&data_021ec7a8, sp0);
        ((VC0 *) (((s8 *) arg0 + 0x944)))->v();
        func_020af480(arg0, *(PAIR8 *) (&data_ov092_022264f0));
    }
}
}
