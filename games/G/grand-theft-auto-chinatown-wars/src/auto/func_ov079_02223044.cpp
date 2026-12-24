/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1664(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
M2C_UNK func_ov079_022230bc(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov079_02224520;
extern M2C_UNK data_ov079_0222452c;
extern M2C_UNK data_ov079_022248e8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_02223044(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp8, &data_ov079_0222452c);
    func_020a3818(sp14, &data_ov079_02224520);
    func_ov079_022230bc(arg0 + 0x5C, sp14, sp8);
    func_020a1664(arg0 + 0x5C, 1);
    func_020b8d74(arg0 + 0x44, 0x12);
    func_020b8d74(arg0 + 0x4C, 5);
    func_020b8d74(arg0 + 0x54, 0xD);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov079_022248e8));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
