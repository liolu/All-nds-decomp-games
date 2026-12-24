/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov054_02225d60(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov054_02228ec8;

void func_ov054_02225d04(s8 *arg0) {
    s32 sp0[2];

    func_020a8454(&data_021ec7a8);
    if (func_020a74d8(arg0 + 0x1C8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C8)))->v();
    }
    func_ov054_02225d60(arg0 + 0x6C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov054_02228ec8));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
}
