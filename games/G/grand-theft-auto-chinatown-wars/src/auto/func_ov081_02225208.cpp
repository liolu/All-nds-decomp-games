/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020aced0(...);                   
M2C_UNK func_020af454(...);                         
M2C_UNK func_ov081_02221120(...);              
M2C_UNK func_ov081_02223ad8(...);        
s32 func_ov081_022250f0(...);                          

void func_ov081_02225208(s32 arg0) {
    s32 sp0[2];

    if (func_ov081_022250f0() != 0) {
        func_020af454(arg0);
        func_ov081_02221120(arg0 + 0x1C, 1);
        func_ov081_02223ad8(sp0, arg0 + 0x1C);
        func_020aced0(sp0);
        func_02016c68(sp0);
    }
}
}
