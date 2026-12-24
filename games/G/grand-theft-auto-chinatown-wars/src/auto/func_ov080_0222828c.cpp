/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020ad9fc(...);              
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov080_022292d8;
extern M2C_UNK data_ov080_02229578;
extern M2C_UNK data_ov080_02229580;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_0222828c(s32 arg0) {
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov080_02229580);
    func_02004c58(&data_ov080_02229578);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020ad9fc(&data_021ec67c, 1);
    func_020b8d74(arg0 + 0x8C, 0x2B);
    func_020b8d74(arg0 + 0xD0, 0x2C);
    func_020b8d74(arg0 + 0x5F4, 0x27);
    func_020b8d74(arg0 + 0x118, 3);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov080_022292d8));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
}
