/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2eb0(...);         
M2C_UNK func_ov073_0222a9c0(...);        
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov073_02231600;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222a988(s32 arg0) {
    s32 sp0[2];

    func_ov073_0222a9c0(&data_ov000_02217e78, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02231600));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
}
