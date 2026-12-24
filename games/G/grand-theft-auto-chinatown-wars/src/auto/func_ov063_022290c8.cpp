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
struct VC3 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                          
M2C_UNK func_020a6ff0(...);                      
s32 func_020a74d8(...);                          
s32 func_020a7508(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b7f50(...); 
M2C_UNK func_020b8548(...);      
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222e52c;

void func_ov063_022290c8(s8 *arg0, s32 arg1) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];

    func_020af454();
    if (func_020a74d8(arg0 + 0x38) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x38)))->v();
    }
    if (func_020a74d8(arg0 + 0x40) != 0) {
        if (func_020a7508(arg0 + 0x40) != 0) {
            func_020a6ff0(arg0 + 0x40);
        }
        ((VC2 *) (((s8 *) arg0 + 0x40)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            if (arg1 == 0) {
                func_020b400c(sp14, &data_021ec67c);
                func_020b8548(arg0 + 0x1C, sp14, 0x20000220);
                func_020a2660(sp14);
            } else {
                func_02002008(spC, 1);
                func_020a3818(sp1C, &data_ov063_0222e52c);
                func_02001970(sp10, 0x32000);
                func_020b7f50(arg0 + 0x1C, sp1C, 1, 0, 0x20000220, sp10, spC);
            }
        }
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
}
}
