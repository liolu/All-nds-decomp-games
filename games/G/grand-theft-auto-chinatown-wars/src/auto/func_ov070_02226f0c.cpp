/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020aabfc(...);                 
s32 func_020aac08(...);                             
M2C_UNK func_020b61e8(...);   
s32 func_ov070_02226518(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov070_0222f500;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_02226f0c(s8 *arg0) {
    s32 sp0[2];

    if (func_020aac08(arg0 + 0x1C) != 0) {
        if (func_ov070_02226518() != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x51) == 1) {
                func_020aabfc(arg0 + 0x1C, 0);
                M2C_FIELD(arg0, u8 *, 0x51) = (u8) (0U);
            }
        } else if (M2C_FIELD(arg0, u8 *, 0x51) == 0) {
            func_020aabfc(arg0 + 0x1C, 1);
            M2C_FIELD(arg0, u8 *, 0x51) = (u8) (1U);
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f500));
    func_020b61e8(&data_021ebfe2, 2, sp0);
    func_02002a58(sp0);
}
}
