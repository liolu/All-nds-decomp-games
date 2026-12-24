/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);           
M2C_UNK func_02002008(...);              
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020ad6bc(...);                      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b8e08(...);                 
s32 func_020bfc6c(...);                       
s32 func_020c111c(...);                  
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02216874;

void func_ov000_0220d830(s8 *arg0, s8 arg1) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
        func_020af454(arg0);
    }
    M2C_FIELD(arg0, s8 *, 0x21) = (s8) (arg1);
    if ((arg1 != 0) && ((func_020c111c(&data_021ebfe9, 0x347) != 0) || (func_020bfc6c(&data_021ebfe9) == 0x347))) {
        if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
            func_02002008(spC, 0);
            func_02002008(sp10, 0);
            func_02002008(sp14, 0);
            func_02001c34(sp24, sp14, sp10, spC);
            func_02001c54(arg0 + 0x2C, sp24);
            func_020b8e08(arg0, 1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216874));
        }
    } else {
        func_020b8e08(arg0, 0);
        if (func_020aa570(arg0 + 0x50) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
        }
        if (func_020a74d8(arg0 + 0x5C) != 0) {
            func_020ad6bc(arg0 + 0x5C);
        }
        func_02002008(sp0, 0);
        func_02002008(sp4, 0);
        func_02002008(sp8, 0);
        func_02001c34(sp18, sp8, sp4, sp0);
        func_02001c54(arg0 + 0x2C, sp18);
    }
}
}
