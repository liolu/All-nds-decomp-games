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
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
s32 func_020aa570(...);                             
M2C_UNK func_020ac968(...);      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov087_02223998(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222be90;

void func_ov087_02224734(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_020aa570(arg0 + 0x40) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x40)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x4C) = (s8) (0);
    func_ov087_02223998(arg0 + 0x50);
    if (func_02016cd0(arg0 + 0x94) != 0) {
        func_02016c80(arg0 + 0x94);
    }
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if (func_020a74d8(arg0 + 0x30) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
        }
        func_020b400c(sp8, &data_021ec67c);
        func_020ac968(arg0 + 0x1C, sp8, 0x100000);
        func_020a2660(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222be90));
        func_020a75c0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
}
