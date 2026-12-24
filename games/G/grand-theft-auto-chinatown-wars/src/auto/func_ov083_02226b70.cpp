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
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac720(...);      
M2C_UNK func_020af454(...);                      
extern M2C_UNK data_ov083_0222d084;
extern M2C_UNK data_ov083_0222d0fc;
extern M2C_UNK data_ov083_0222d174;
extern M2C_UNK data_ov083_0222dd18;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02226b70(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r0;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        func_02001c44(sp30);
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x33C));
        switch (temp_r0) {                          
        case 0:
            func_020a3818(sp24, (M2C_UNK *)((s8 *)&data_ov083_0222d084 + (0xC * M2C_FIELD(arg0, s32 *, 0x338))));
            func_02001c54(sp30, sp24);
            break;
        case 1:
            func_020a3818(sp18, (M2C_UNK *)((s8 *)&data_ov083_0222d0fc + (0xC * M2C_FIELD(arg0, s32 *, 0x338))));
            func_02001c54(sp30, sp18);
            break;
        case 2:
            func_020a3818(spC, (M2C_UNK *)((s8 *)&data_ov083_0222d174 + (0xC * M2C_FIELD(arg0, s32 *, 0x338))));
            func_02001c54(sp30, spC);
            break;
        }
        func_020ac720(arg0 + 0x1C, sp30, 0x23100000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dd18));
        func_02001970(sp8, 0x3000);
        func_020a7674(arg0 + 0x1C, sp30, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
