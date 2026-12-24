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
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a7674(...); 
M2C_UNK func_020af454(...);                            
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov083_0222d240;
extern M2C_UNK data_ov083_0222da70;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222436c(s8 *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x52) = (s8) (1);
    ((VC0 *) (arg0))->v();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b7d30(arg0 + 0x1C, func_020b780c(0x64));
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020a3818(sp2C, &data_ov083_0222d240);
        func_020b7f50(arg0 + 0x1C, sp2C, 1, 1, 0x20006021, sp1C, sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov083_0222da70));
        func_020a3818(sp20, &data_ov083_0222d240);
        func_02001970(sp14, 0x5000);
        func_020a7674(arg0 + 0x1C, sp20, sp14, spC);
        func_02002a58(spC);
    }
}
}
