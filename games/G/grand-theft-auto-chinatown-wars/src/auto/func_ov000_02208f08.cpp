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
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                          
M2C_UNK func_020a7514(...);        
s32 func_020aa570(...);                          
M2C_UNK func_020af454(...);                            
s32 func_020b3954(...);                  
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov000_02208fb8(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_022166ac;

void func_ov000_02208f08(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_020a6b2c(sp8, arg0 + 0x70C);
    func_020a7514(&data_021ec67c, sp8);
    func_020a6bcc(sp8);
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (1);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (func_020b3954(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x28)));
    func_ov000_02208fb8(arg0 + 0x40 + (0x6C * M2C_FIELD(arg0, s32 *, 0x28)));
    if (func_020aa570(arg0 + 0x700) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x700)))->v();
    }
    if (func_020a74d8(arg0 + 0x70C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x70C)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (-1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_022166ac));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
