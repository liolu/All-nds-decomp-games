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
M2C_UNK func_02016c80(...);                         
s32 func_02016cd0(...);                             
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
s32 func_020a74f0(...);                          
M2C_UNK func_020a75f0(...);           
s32 func_020aa570(...);                          
M2C_UNK func_020aca90(...);      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov085_02223594(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov085_02229f30;

void func_ov085_02223604(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_02016cd0(arg0 + 0x5C) != 0) {
        func_02016c80(arg0 + 0x5C);
    }
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020aa570(arg0 + 0x40) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x40)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) != 0)) {
        if (func_020a74f0(arg0 + 0x38) != 0) {
            func_020b400c(sp8, &data_021ec67c);
            func_020aca90(arg0 + 0x38, sp8, 0x100000);
            func_020a2660(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229f30));
            func_020a75f0(arg0 + 0x38, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov085_02223594(arg0);
    }
}
}
