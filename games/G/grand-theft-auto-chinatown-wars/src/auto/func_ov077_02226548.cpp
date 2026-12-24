/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);           
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
M2C_UNK func_020bf1c0(...); 
s32 func_ov077_02223d38(...);               
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov077_02226f90;
extern M2C_UNK data_ov077_02227318;
extern M2C_UNK data_ov077_02227320;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02226548(s8 *arg0) {
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov077_02227318);
    func_02004c58(&data_ov077_02227320);
    func_020b8d74(func_ov077_02223d38(arg0 + 0x1C, 0), 0x44);
    func_020b8d74(func_ov077_02223d38(arg0 + 0x1C, 1), 0x53);
    func_020b8d74(func_ov077_02223d38(arg0 + 0x1C, 2), 0x1D);
    func_020b8d74(func_ov077_02223d38(arg0 + 0x1C, 3), 6);
    func_020b8d74(func_ov077_02223d38(arg0 + 0x1C, 4), 0xF);
    func_020b8d74(func_ov077_02223d38(arg0 + 0x1C, 5), 0x42);
    M2C_FIELD(arg0, s8 *, 0x88) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x89) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x8A) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x8B) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x8C) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x394) = (s8) (0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x3A0) = (s32) (0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov077_02226f90));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
}
