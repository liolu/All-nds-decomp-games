/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov070_022293f0(...);        
M2C_UNK func_ov070_0222c1d0(...);                   
M2C_UNK func_ov070_0222c34c(...); 
extern M2C_UNK data_ov070_0222f548;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_0222c300(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov070_0222c1d0(arg0);
    func_ov070_022293f0(sp8, arg0 + 0x1174);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f548));
    func_ov070_0222c34c(arg0 + 0x1C, sp8, sp0);
    func_02002a58(sp0);
    func_02016c74(sp8);
}
}
