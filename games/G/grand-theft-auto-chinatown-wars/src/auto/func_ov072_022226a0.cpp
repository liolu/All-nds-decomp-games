/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020aab5c(...);            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov072_022226f8(...);                      
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov072_02224800;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_022226a0(s8 *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1));
    func_ov072_022226f8(arg0);
    func_020aab5c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x20), 0);
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0x80) {
        func_02016c80(arg0 + 0x24);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov072_02224800));
    func_020b61e8(&data_021ebfe2, 2, sp0);
    func_02002a58(sp0);
}
}
