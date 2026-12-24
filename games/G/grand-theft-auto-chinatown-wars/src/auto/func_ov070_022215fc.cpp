/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                         
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov070_022215ec(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov070_0222f5c0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_022215fc(s8 *arg0) {
    s32 sp0[2];

    func_02016c80(arg0 + 0x2C);
    if (M2C_FIELD(arg0, u8 *, 0x35) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f5c0));
        func_020b61e8(&data_021ebfe2, 0xF, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov070_022215ec(arg0);
}
}
