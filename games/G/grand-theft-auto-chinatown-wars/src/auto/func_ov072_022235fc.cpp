/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020bf128(...);        
M2C_UNK func_ov072_02223640(...);                
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov072_022247a8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_022235fc(s8 *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (4);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x168) = (s8) (0);
    func_ov072_02223640(arg0 + 0x90);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov072_022247a8));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
