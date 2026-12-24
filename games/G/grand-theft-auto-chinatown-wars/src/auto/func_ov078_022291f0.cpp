/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020ac968(...);         
M2C_UNK func_020ad0d0(...);    
M2C_UNK func_020b400c(...);              
M2C_UNK func_ov078_0222950c(...);                      
extern M2C_UNK data_021ec67c;

void func_ov078_022291f0(s32 arg0) {
    s32 sp18[2];

    func_ov078_0222950c();
    func_020a7004(arg0 + 0x5C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020a71f4(arg0 + 0x5C, 0);
    func_020b400c(sp18, arg0 + 0x5C);
    func_020ac968(arg0 + 0xBC, sp18, 0x10100000);
    func_020a2660(sp18);
    func_020ad0d0(arg0 + 0x3C, 1, 0, 1);
    func_020ad0d0(arg0 + 0x4C, 1, 0, 1);
    func_020ad0d0(arg0 + 0x54, 1, 0, 1);
    func_020ad0d0(&data_021ec67c, 1, 0, 1);
}
}
