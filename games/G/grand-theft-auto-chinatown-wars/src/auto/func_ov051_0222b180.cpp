/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov051_02226e14(...);                
M2C_UNK func_ov051_022290ac(...);     
M2C_UNK func_ov051_022290d4(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov051_0222d88c;
extern M2C_UNK data_ov051_0222dc08;
extern M2C_UNK data_ov051_0222dc10;

void func_ov051_0222b180(s8 *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_ov051_02226e14(arg0);
    M2C_FIELD(arg0, s8 *, 0x1FE) = (s8) (1);
    func_ov051_022290d4(arg0 + 0x42C);
    if (func_020aa570(arg0 + 0x235C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x235C)))->v();
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov051_0222dc10));
    func_020b61e8(&data_021ebfe2, 0x3C, sp14);
    func_02002a58(sp14);
    func_ov051_022290ac(spC, arg0 + 0x4D8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222dc08));
    func_02002008(sp8, 3);
    func_020a3818(sp1C, &data_ov051_0222d88c);
    func_020a7674(spC, sp1C, sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(spC);
}
}
