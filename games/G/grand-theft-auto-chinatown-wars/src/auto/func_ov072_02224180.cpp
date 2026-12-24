/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a3da8(...);                       
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);        
s32 func_020ada1c(...);                       
M2C_UNK func_020adc10(...);        
M2C_UNK func_ov072_02223a58(...);                   
M2C_UNK func_ov072_02224220(...);  
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov072_02224688;
extern M2C_UNK data_ov072_02224690;
extern M2C_UNK data_ov072_02224698;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_02224180(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov072_02224698));
        func_020a75c0(&data_021ec67c, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov072_02224690));
        func_020adc10(&data_021ec67c, sp8);
        func_02002a58(sp8);
        if (func_020a3da8(&data_ov000_02217e78) != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov072_02224688));
            func_ov072_02224220(&data_ov000_02217e78, sp0);
            func_02002a58(sp0);
        }
    } else if (func_020ada1c(&data_021ec67c) == 0) {
        func_ov072_02223a58(arg0);
    }
}
}
