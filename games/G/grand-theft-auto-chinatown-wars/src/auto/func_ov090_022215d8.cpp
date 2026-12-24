/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                         
s32 func_020aa570(...);                             
M2C_UNK func_020aa740(...);                   
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov090_02227d68;

void func_ov090_022215d8(s8 *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020af454();
    func_02016c80(arg0 + 0x30);
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
        func_020aa740(sp8);
        func_020aa8d0(arg0 + 0x24, sp8);
        func_020aa800(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227d68));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
