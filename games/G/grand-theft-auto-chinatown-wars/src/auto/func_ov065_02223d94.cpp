/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a69f4(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b43d0(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov065_02222e14(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov065_022259e0;
extern M2C_UNK data_ov065_022259e8;

void func_ov065_02223d94(s8 *arg0) {
    s32 sp14[2];
    s32 spC[2];

    if ((s32) M2C_FIELD(arg0, s32 *, 0x888) < 5) {
        func_ov065_02222e14(arg0, 3, 5, 1);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov065_022259e8));
        func_020b61e8(&data_021ebfe2, 0x1E, sp14);
        func_02002a58(sp14);
        return;
    }
    func_020af454();
    if (func_020a74d8(arg0 + 0x874) != 0) {
        func_020b43d0(&data_021ebfe8, 0x17E, 0x3C, 0xD, 0, 0, 0x3F);
        func_020a69f4(arg0 + 0x874, 0);
        ((VC0 *) (((s8 *) arg0 + 0x874)))->v();
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov065_022259e0));
    func_020b61e8(&data_021ebfe2, 0x2D, spC);
    func_02002a58(spC);
}
}
