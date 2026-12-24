/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_ov073_0222add0(...);        
M2C_UNK func_ov073_0222addc(...); 
M2C_UNK func_ov073_0222af9c(...);                   
extern M2C_UNK data_ov073_022314c0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222ad84(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov073_0222add0(sp8, arg0 + 0x7CC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_022314c0));
    func_ov073_0222addc(arg0 + 0x198, sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
    func_ov073_0222af9c(arg0 + 0x7CC);
}
}
