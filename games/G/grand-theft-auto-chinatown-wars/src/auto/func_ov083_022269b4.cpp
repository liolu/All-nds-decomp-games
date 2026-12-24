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
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c68(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020abc14(...);           
M2C_UNK func_020af454(...);                      
M2C_UNK func_020af480(...);       
M2C_UNK func_ov083_02226a5c(...);     
extern M2C_UNK data_ov083_0222d8c0;
extern M2C_UNK data_ov083_0222dd58;

void func_ov083_022269b4(s8 *arg0) {
    M2C_UNK saved_reg_r4;
    s32 sp0[2];
    s32 temp_r0;
    s32 var_r4;

    var_r4 = (s32) (saved_reg_r4);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        M2C_FIELD(arg0, s32 *, 0x338) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x338) + 1));
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x33C));
        switch (temp_r0) {                          
        case 0:
            var_r4 = (s32) (0xA);
            break;
        case 1:
            var_r4 = (s32) (0xA);
            break;
        case 2:
            var_r4 = (s32) (0xA);
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x338) == (var_r4 - 1)) {
            func_020abc14(sp0, arg0 + 0x1C);
            func_ov083_02226a5c(arg0 + 0x2E0, sp0);
            func_02016c68(sp0);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x338) < var_r4) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222d8c0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222dd58));
    }
}
}
