/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b8618(...);                    
M2C_UNK func_ov071_022220dc(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov071_02226c08;
extern M2C_UNK data_ov071_02226c10;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02222154(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov071_022220dc(arg0);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b8618(arg0 + 0x1C, 0);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov071_02226c10));
        func_020a77b0(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov071_02226c08));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
