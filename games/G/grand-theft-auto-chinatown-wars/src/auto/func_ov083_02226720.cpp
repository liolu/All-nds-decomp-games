/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac720(...);         
M2C_UNK func_020af454(...);                            
s32 func_ov083_02225e38(...);              
M2C_UNK func_ov083_02226484(...);          
extern M2C_UNK data_ov083_0222cb50;
extern M2C_UNK data_ov083_0222d438;

void func_ov083_02226720(s8 **arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r4;

    func_020af454();
    ((VC1 *) (arg0))->v();
    if ((func_020a74d8((s8 *) arg0 + 0x4C) != 0) && (func_020a6f30((s8 *) arg0 + 0x4C) != 0)) {
        func_ov083_02226484(arg0, 0);
        ((VC0 *) (arg0))->v();
        func_ov083_02225e38((s8 *) arg0 + 0x1C, 0);
        if (func_020a74d8() != 0) {
            func_ov083_02225e38((s8 *) arg0 + 0x1C, 0);
            if (func_020a6f30() != 0) {
                func_020a3818(sp18, &data_ov083_0222cb50);
                func_020ac720(func_ov083_02225e38((s8 *) arg0 + 0x1C, 0), sp18, 0x100000);
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d438));
                func_020a3818(spC, &data_ov083_0222cb50);
                temp_r4 = (s32) (func_ov083_02225e38((s8 *) arg0 + 0x1C, 0));
                func_02001970(sp8, 0x3000);
                func_020a7674(temp_r4, spC, sp8, sp0);
                func_02002a58(sp0);
            }
        }
    }
}
}
