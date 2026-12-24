/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020ac7d0(...);         
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020bde44(...);         
M2C_UNK func_ov073_02221178(...);              
M2C_UNK func_ov073_0222a9c0(...);        
M2C_UNK func_ov073_0222c6d8(...);        
M2C_UNK func_ov073_0222cb00(...);              
M2C_UNK func_ov073_0222d1f4(...);        
M2C_UNK func_ov073_0222d228(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov073_02230ba0;
extern M2C_UNK data_ov073_02230fb8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222d134(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_ov073_02221178(arg0 + 0x3B8, 1);
    func_ov073_0222cb00(arg0 + 0x3B8, 0);
    func_ov073_0222c6d8(sp24, arg0 + 0x3B8);
    func_020ac7d0(sp24, 0x100000, 0);
    func_02016c68(sp24);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_ov073_0222c6d8(sp1C, arg0 + 0x3B8);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov073_02230fb8));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov073_02230ba0));
    func_ov073_0222d1f4(sp4, arg0 + 0x4B8);
    func_ov073_0222d228(arg0 + 0x64, sp1C, sp14, spC, sp4);
    func_020b01b8(sp4);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_02016c68(sp1C);
    func_ov073_0222a9c0(&data_ov000_02217e78, 0);
}
}
