/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af480(...);       
M2C_UNK func_020b61e8(...);   
s32 func_ov084_02221438(...);                          
s32 func_ov084_022249ac(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov084_02225e60;
extern M2C_UNK data_ov084_02225e68;

void func_ov084_022216ac(s8 *arg0) {
    s32 sp0[2];

    if ((func_ov084_02221438() > (s32) M2C_FIELD(arg0, s32 *, 0x7C)) && (func_ov084_022249ac() == 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225e68));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov084_02225e60));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
}
