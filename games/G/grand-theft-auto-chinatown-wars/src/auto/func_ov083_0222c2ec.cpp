/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020bd540(...);              
M2C_UNK func_020bf128(...);        
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_ov083_0222c368(...);                   
M2C_UNK func_ov083_0222c418(...);                   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov083_0222db60;
extern M2C_UNK data_ov083_0222dd98;
extern M2C_UNK data_ov083_0222dda0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222c2ec(s32 arg0) {
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov083_0222dd98);
    func_02004c58(&data_ov083_0222dda0);
    func_ov083_0222c368(arg0);
    func_ov083_0222c418(arg0);
    func_020bd540(&data_021ebfe9, 1);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov083_0222db60));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
}
