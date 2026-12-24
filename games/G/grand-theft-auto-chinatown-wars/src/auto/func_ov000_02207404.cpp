/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020ab644(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov000_0221647c;

void func_ov000_02207404(s8 *arg0) {
    s32 sp0[2];

    func_020af454();
    func_020a2e2c(0, 0);
    func_020ab644(&data_021ebfe3, 1);
    ((VC0 *) (((s8 *) arg0 + 0xB4)))->v();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_0221647c));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
