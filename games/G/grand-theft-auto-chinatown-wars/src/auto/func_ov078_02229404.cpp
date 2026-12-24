/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020ac720(...);         
M2C_UNK func_020ace18(...);              
M2C_UNK func_020ad0d0(...);          
extern M2C_UNK data_ov078_0222ff04;
extern M2C_UNK data_ov078_022313c0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02229404(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp8, &data_ov078_0222ff04);
    func_020ac720(arg0 + 0xBC, sp8, 0x100000);
    func_020ad0d0(arg0 + 0xAC, 1, 0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022313c0));
    func_020ace18(arg0 + 0xAC, sp0);
    func_02002a58(sp0);
}
}
