/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a2eb0(...);         
extern M2C_UNK data_ov072_022246a8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_02223a24(s32 arg0) {
    s32 sp0[2];

    func_020a2e2c(0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov072_022246a8));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
}
