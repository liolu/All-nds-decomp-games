/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
s32 func_020a22fc(...);                   
s32 func_020a2334(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020af480(...);       
M2C_UNK func_ov050_022251b8(...);                   
M2C_UNK func_ov050_02226efc(...);     
M2C_UNK func_ov050_02226fb4(...);                
extern M2C_UNK data_ov050_0222b2b0;
extern M2C_UNK data_ov050_0222b4e0;

void func_ov050_02226f18(s8 *arg0) {
    s32 sp0[2];

    func_ov050_022251b8(arg0 + 0x5B4);
    ((VC1 *) (((s8 *) arg0 + 0x548)))->v();
    ((VC0 *) (((s8 *) arg0 + 0x550)))->v();
    func_020a2e2c(1, 0);
    if ((func_020a22fc(func_020a1988(0), 1, 0) != 0) || (func_020a2334(func_020a1988(0), 1, 0) != 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b2b0));
        return;
    }
    func_ov050_02226fb4(arg0 + 0xA50);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b4e0));
    func_ov050_02226efc(arg0 + 0xA50, sp0);
    func_02002a58(sp0);
}
}
