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
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a693c(...);                      
s32 func_020a74d8(...);                          
M2C_UNK func_020a827c(...);        
s32 func_020aa570(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b43d0(...); 
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222da8c;
extern M2C_UNK data_ov103_0222e0b0;

void func_ov103_0222b2c8(s8 *arg0) {
    s32 spC[3];

    func_020af454();
    func_020b43d0(&data_021ebfe8, 0x256, 0x7F, 2, 0, 0, 0x3F);
    if (func_020aa570(arg0 + 0x188) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x188)))->v();
    }
    if (func_020a74d8(arg0 + 0x17C) != 0) {
        func_020a693c(arg0 + 0x17C);
    }
    if (func_020aa570(arg0 + 0x194) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x194)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x25E) = (s8) (1);
    func_020a3818(spC, &data_ov103_0222da8c);
    func_020a827c(&data_021ec7a8, spC);
    func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e0b0));
}
}
