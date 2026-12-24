/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020ad9fc(...);              
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde74(...);         
M2C_UNK func_020bf128(...);        
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_020c0458(...);              
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov068_0222bb10;
extern M2C_UNK data_ov068_0222c360;
extern M2C_UNK data_ov068_0222c368;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov068_0222b214(s32 arg0) {
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov068_0222c360);
    func_02004c58(&data_ov068_0222c368);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020c0458(&data_021ebfe9, 0);
    func_020b8d74(arg0 + 0x9C, 0x2A);
    func_020b8d74(arg0 + 0x74, 0x15);
    func_020b8d74(arg0 + 0x84, 0);
    func_020ad9fc(&data_021ec67c, 1);
    func_020bde44(&data_021ebfe9, 0x32, 0);
    func_020bde74(&data_021ebfe9, 0x32, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov068_0222bb10));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
}
