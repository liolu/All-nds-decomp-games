/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001c54(...);                    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020abc28(...);                         
M2C_UNK func_020ac084(...);                      
M2C_UNK func_020accec(...);       
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222f180;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222afdc(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp18[2];

    func_020abc28(arg0 + 0x20);
    func_02001c54(arg0 + 0x28, arg2);
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (0);
    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020ac084(arg0 + 0x20);
        func_020a7004(arg0 + 0x20, 1, 1, 1, 1, 1, 1, 1, 0, 0);
        func_020a719c(arg0 + 0x20, 1);
        func_020accec(arg0 + 0x20, 0x8D, 0x8C, 0);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov063_0222f180));
        func_020b61e8(&data_021ebfe2, 0xF, sp18);
        func_02002a58(sp18);
    }
}
}
