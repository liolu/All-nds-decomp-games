/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                                
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abffc(...);          
M2C_UNK func_020ac300(...);                    
M2C_UNK func_020ac40c(...);                    
M2C_UNK func_020ad15c(...);               
M2C_UNK func_020ad208(...);                    
M2C_UNK func_020ad218(...);                    
M2C_UNK func_020bcdb4(...); 
extern M2C_UNK data_021ebfe9;

void func_ov080_02227510(s32 arg0) {
    s32 sp4[2];

    if (func_020a74d8() == 0) {
        func_020bcdb4(sp4, &data_021ebfe9, 6, 1, 0);
        func_020abc28(arg0, sp4);
        func_02016c68(sp4);
        func_020abffc(arg0, 8, -1, 0);
        func_020ac300(arg0, 0);
        func_020ac40c(arg0, 0);
        func_020ad15c(arg0, 0, 0xB);
        func_020ad208(arg0, 0x4B);
        func_020ad218(arg0, 0xA);
    }
}
}
