/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abf90(...);                    
M2C_UNK func_020ac720(...);         
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov083_0222ca7c;
extern M2C_UNK data_ov083_0222d740;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222935c(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020af454();
    func_020abf90(arg0 + 0x3C, 1);
    func_020a3818(sp8, &data_ov083_0222ca7c);
    func_020ac720(arg0 + 0x3C, sp8, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d740));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
}
