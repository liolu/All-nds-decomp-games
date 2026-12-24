/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7cc0(...);                    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov080_02229430;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_022225f4(s32 arg0) {
    s32 sp18[2];

    func_020af454();
    func_020a7004(arg0 + 0x34, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_020b7cc0(arg0 + 0x34, 0x1E);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov080_02229430));
    func_020b61e8(&data_021ebfe2, 0x55, sp18);
    func_02002a58(sp18);
}
}
