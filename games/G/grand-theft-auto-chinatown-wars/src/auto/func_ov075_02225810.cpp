/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);           
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
M2C_UNK func_020bfa9c(...);         
s32 func_ov075_02223654(...);               
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov075_022261a0;
extern M2C_UNK data_ov075_02226678;
extern M2C_UNK data_ov075_02226680;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02225810(s8 *arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov075_02226680);
    func_02004c58(&data_ov075_02226678);
    func_020b8d74(func_ov075_02223654(arg0 + 0x1C, 0), 0x1C);
    func_020b8d74(func_ov075_02223654(arg0 + 0x1C, 1), 0x1A);
    func_020b8d74(func_ov075_02223654(arg0 + 0x1C, 2), 0x53);
    func_020bfa9c(&data_021ebfe9, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x58) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x59) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x4BC) = (s8) (0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov075_022261a0));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
