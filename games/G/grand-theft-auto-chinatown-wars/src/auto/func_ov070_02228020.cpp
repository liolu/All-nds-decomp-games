/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6d30(...); 
M2C_UNK func_020a6e68(...); 
s32 func_020a74f0(...);                          
M2C_UNK func_020a7514(...);           
M2C_UNK func_020af480(...);       
M2C_UNK func_020b4054(...);           
s32 func_020b40f4(...);                          
M2C_UNK func_020b4124(...);           
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7cc0(...);                 
s32 func_020be194(...); 
M2C_UNK func_ov070_02227fd0(...); 
s32 func_ov070_022289ac(...);                    
s32 func_ov070_022289c8(...);                    
M2C_UNK func_ov070_022289e4(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov070_0222f030;
extern M2C_UNK data_ov070_0222f3b8;
extern M2C_UNK data_ov070_0222f3c0;

void func_ov070_02228020(s8 *arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];

    func_02001c44(sp74);
    func_02001c44(sp68);
    if (M2C_FIELD(arg0, u8 *, 0x9C) == 0) {
        func_ov070_022289e4(arg0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x98) + 1));
    if (func_ov070_022289c8(arg0) == 0) {
        func_ov070_022289e4(arg0);
        return;
    }
    func_020b7cc0(arg0 + 0x7C, 0xFF);
    if (func_ov070_022289ac(arg0) == 0) {
        func_ov070_022289e4(arg0);
        return;
    }
    if (func_020a74f0(arg0 + 0x7C) != 0) {
        func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov070_0222f030));
        func_020b61e8(&data_021ebfe2, 0xA, sp2C);
        func_02002a58(sp2C);
        return;
    }
    func_02002008(sp20, 0);
    func_02002008(sp24, -0x28);
    func_02002008(sp28, 0);
    func_02001c34(sp50, sp28, sp24, sp20);
    func_020a6e68(sp5C, arg0 + 0x84, sp50);
    func_02001c54(sp68, sp5C);
    if (func_020be194(&data_021ebfe9, sp68, func_020b40f4(arg0 + 0x84), sp74, sp34, 0, 0) == 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov070_0222f3c0));
        func_020b61e8(&data_021ebfe2, 0xA, sp18);
        func_02002a58(sp18);
        return;
    }
    func_020a6d30(arg0 + 0x7C, sp74, 1, 1);
    func_020a6b2c(sp10, arg0 + 0x84);
    func_020a7514(arg0 + 0x7C, sp10);
    func_020a6bcc(sp10);
    func_020b4054(sp38, arg0 + 0x7C);
    func_02001970(spC, 0xA000);
    func_ov070_02227fd0(sp44, sp38, spC);
    func_020b4124(arg0 + 0x7C, sp44);
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f3b8));
}
}
