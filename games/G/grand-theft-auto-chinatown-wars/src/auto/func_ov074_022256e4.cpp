/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001960(...);           
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020ac7d0(...);            
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b778c(...); 
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b826c(...); 
M2C_UNK func_ov074_02220c10(...);     
M2C_UNK func_ov074_022256ac(...);        
s32 func_ov074_02225820(...);                          
s32 func_ov074_0222c14c(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222eaa0;
extern M2C_UNK data_ov074_0222eaa8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_022256e4(s8 *arg0) {
    s32 sp58[3];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_02002008(sp40, 0x14);
    func_02002008(sp44, 0);
    func_02002008(sp4C, 0x17);
    func_02002008(sp50, 0xF);
    func_020b778c(sp54, sp50, sp4C);
    func_020b778c(sp48, sp44, sp40);
    func_02001970(sp3C, 0x6800);
    func_02001c34(sp58, sp54, sp48, sp3C);
    func_02001c54(arg0 + 0x40, sp58);
    if ((M2C_FIELD(arg0, u8 *, 0x51) != 0) || (func_ov074_02225820() != 0)) {
        func_ov074_02220c10(sp38, arg0 + 0x40);
        func_02001960(arg0 + 0x40, sp38);
    }
    func_020ac7d0(arg0 + 0x2C, 0x100000, 0);
    func_ov074_022256ac(sp30, func_ov074_0222c14c());
    func_020b400c(sp28, sp30);
    func_02002008(sp20, 1);
    func_02002008(sp24, 0x28);
    func_020b826c(arg0 + 0x1C, sp28, arg0 + 0x40, 1, 0, 0x20000280, sp24, sp20);
    func_020a2660(sp28);
    func_02016c74(sp30);
    func_020b7d30(arg0 + 0x1C, func_020b780c(0x32));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov074_0222eaa8));
    func_020a77b0(arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222eaa0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp10);
    func_02002a58(sp10);
}
}
