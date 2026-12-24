/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov062_0222565c(...);        
s32 func_ov062_022256a4(...);                  
M2C_UNK func_ov062_022256ac(...); 
M2C_UNK func_ov062_0222656c(...);                      
extern M2C_UNK data_ov062_02228cd0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_022255d8(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_ov062_0222656c();
    func_ov062_0222565c(sp1C, func_ov062_022256a4(arg0 + 0x40, 3));
    func_ov062_0222565c(sp14, func_ov062_022256a4(arg0 + 0x40, 1));
    func_ov062_0222565c(spC, func_ov062_022256a4(arg0 + 0x40, 7));
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov062_02228cd0));
    func_ov062_022256ac(arg0 + 0x46C, sp1C, sp14, spC, sp4);
    func_02002a58(sp4);
    func_020b01b8(spC);
    func_020b01b8(sp14);
    func_020b01b8(sp1C);
}
}
