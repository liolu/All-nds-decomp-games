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
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                          
s32 func_020a74f0(...);                          
M2C_UNK func_020a75f0(...);           
s32 func_020aa570(...);                          
M2C_UNK func_020ac7d0(...);            
M2C_UNK func_020aca90(...);      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b8494(...); 
M2C_UNK func_ov087_02223998(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222bf80;
extern M2C_UNK data_ov087_0222bf88;

void func_ov087_02223890(s8 *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_ov087_02223998(arg0 + 0x70);
    if (func_020aa570(arg0 + 0x60) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x60)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x6C) = (s8) (0);
    if (func_02016cd0(arg0 + 0xB4) != 0) {
        func_02016c80(arg0 + 0xB4);
    }
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a74f0(arg0 + 0x38) != 0)) {
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        }
        if (func_020a74d8(arg0 + 0x24) != 0) {
            func_020b400c(spC, &data_021ec67c);
            func_020aca90(arg0 + 0x24, spC, 0x100000);
            func_020a2660(spC);
        }
        func_02002008(sp8, 1);
        func_020b8494(arg0 + 0x38, 1, 0x20006021, sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222bf88));
        func_020a75f0(arg0 + 0x38, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222bf80));
}
}
