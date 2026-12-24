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
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov083_02223f5c(...);                
extern M2C_UNK data_ov083_0222cd24;
extern M2C_UNK data_ov083_0222d018;
extern M2C_UNK data_ov083_0222dab0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02223de4(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r0;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        func_02001c44(sp38);
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x48));
        switch (temp_r0) {                          
        case 0:
            func_020a3818(sp2C, (M2C_UNK *)((s8 *)&data_ov083_0222cd24 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
            func_02001c54(sp38, sp2C);
            break;
        case 1:
            func_020a3818(sp20, (M2C_UNK *)((s8 *)&data_ov083_0222d018 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
            func_02001c54(sp38, sp20);
            break;
        }
        func_ov083_02223f5c(arg0);
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020b7f50(arg0 + 0x1C, sp38, 1, 0, 0x20000000, sp1C, sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov083_0222dab0));
        func_02001970(sp14, 0x7800);
        func_020a7674(arg0 + 0x1C, sp38, sp14, spC);
        func_02002a58(spC);
    }
}
}
