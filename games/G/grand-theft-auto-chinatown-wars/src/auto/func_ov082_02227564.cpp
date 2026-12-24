/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020a3818(...);        
M2C_UNK func_020ad9fc(...);              
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_ov082_02223274(...); 
M2C_UNK func_ov082_02227664(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov082_02227df0;
extern M2C_UNK data_ov082_022280e0;
extern M2C_UNK data_ov082_02228648;
extern M2C_UNK data_ov082_02228650;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov082_02227564(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov082_02228650);
    func_02004c58(&data_ov082_02228648);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020a3818(sp18, &data_ov082_02227df0);
    func_ov082_02227664(&data_ov000_02218b24, sp18, 1);
    func_020a3818(spC, &data_ov082_02227df0);
    func_ov082_02223274(&data_ov000_02218b24, spC, 2);
    func_020ad9fc(&data_021ec67c, 1);
    func_020b8d74(arg0 + 0x3D0, 0x14);
    func_020b8d74(arg0 + 0x3D8, 2);
    func_020b8d74(arg0 + 0x3E0, 0x11);
    func_020b8d74(arg0 + 0x3E8, 0x10);
    func_020b8d74(arg0 + 0x3F0, 0);
    func_020b8d74(arg0 + 0x3F8, 0x16);
    func_020b8d74(arg0 + 0x778, 0x21);
    func_020b8d74(arg0 + 0x130, 3);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov082_022280e0));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
}
