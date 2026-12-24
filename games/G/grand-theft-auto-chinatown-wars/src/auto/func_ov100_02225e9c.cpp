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
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov100_02225d08(...);                   
M2C_UNK func_ov100_02225f30(...);                   
s8 *func_ov100_02226024(...);                
M2C_UNK func_ov100_02226030(...);                      
M2C_UNK func_ov100_022260a0(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov100_02228d48;

void func_ov100_02225e9c(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;

    func_020af454();
    func_ov100_02225f30(arg0 + 0xA8);
    var_r4 = (s32) (0);
    do {
        if (func_020a74d8(func_ov100_02226024(arg0 + 0x260, var_r4) + 0x24) != 0) {
            {
                s32 *obj = (s32 *) ((s8 *) func_ov100_02226024(arg0 + 0x260, var_r4) + 0x24);
                ((VC0 *) (obj))->v();
            }
        }
        func_ov100_02226024(arg0 + 0x260, var_r4);
        func_ov100_02226030();
        var_r4 += 1;
    } while (var_r4 < 4);
    func_ov100_02225d08(arg0 + 0x8C8);
    func_ov100_02225d08(arg0 + 0x908);
    func_ov100_022260a0(arg0 + 0x24);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_02228d48));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
