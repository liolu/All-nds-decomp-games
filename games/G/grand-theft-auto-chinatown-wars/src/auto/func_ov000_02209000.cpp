/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                          
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                             
s32 func_020abf24(...);                          
M2C_UNK func_020aca90(...);      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_022166a4;

void func_ov000_02209000(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_020aa570(arg0 + 0x700) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x700)))->v();
    }
    if (func_020a74d8(arg0 + 0x70C) != 0) {
        if (func_020a6f30(arg0 + 0x70C) == 0) {
            ((VC1 *) (((s8 *) arg0 + 0x70C)))->v();
        } else if (func_020abf24(arg0 + 0x70C) < 0x7F) {
            func_020b400c(sp8, &data_021ec67c);
            func_020aca90(arg0 + 0x70C, sp8, 0x60100000);
            func_020a2660(sp8);
            ((VC0 *) (((s8 *) arg0 + 0x70C)))->v();
        } else {
            func_020a72ac(arg0 + 0x70C, 0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (-1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_022166a4));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
