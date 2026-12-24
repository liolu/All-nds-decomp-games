/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov071_0222165c(...);        
M2C_UNK func_ov071_02224dd8(...);        
M2C_UNK func_ov071_02224df8(...);        
extern M2C_UNK data_ov071_022267d8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02224d90(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov071_0222165c(sp8, arg0 + 0x264);
    func_ov071_02224dd8(arg0 + 0x320, sp8);
    func_020b01b8(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov071_022267d8));
    func_ov071_02224df8(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
}
