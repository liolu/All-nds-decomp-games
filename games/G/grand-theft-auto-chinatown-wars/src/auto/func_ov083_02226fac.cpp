/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
s32 func_ov083_02227014(...);                    
s32 func_ov083_02227100(...);                    
s32 func_ov083_02227108(...);                    
M2C_UNK func_ov083_022271e0(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov083_0222dc98;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02226fac(s8 *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x340) == 0) {
        if ((func_ov083_02227014(arg0 + 0x34) != 0) || (func_ov083_02227100(arg0 + 0x26C) != 0) || (func_ov083_02227108(arg0) != 0)) {
            func_ov083_022271e0(arg0);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dc98));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
}
