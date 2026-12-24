/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c80(...);                         
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bf4f0(...);   
M2C_UNK func_ov077_02221ba4(...);             
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov077_02226a50;
extern M2C_UNK data_ov077_022276c0;

void func_ov077_02222650(s32 arg0) {
    s32 sp0[3];

    func_020af454();
    func_ov077_02221ba4(&data_ov077_022276c0);
    func_020a3818(sp0, &data_ov077_02226a50);
    func_020bf4f0(&data_021ebfe9, sp0, 0);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a72ac(arg0 + 0x34, 0);
    }
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x40);
}
}
