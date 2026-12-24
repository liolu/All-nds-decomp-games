/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                             
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                             
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b7848(...);              
M2C_UNK func_020b7cc0(...);                    
M2C_UNK func_020b8618(...);                    
M2C_UNK func_ov062_02222b18(...);                   
M2C_UNK func_ov062_02225384(...);                   
M2C_UNK func_ov062_0222553c(...);                   
M2C_UNK func_ov062_0222565c(...);        
s32 func_ov062_022256a4(...);                  
M2C_UNK func_ov062_022263dc(...); 
M2C_UNK func_ov062_02226410(...); 
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov062_02228be8;
extern M2C_UNK data_ov062_02228c00;
extern M2C_UNK data_ov062_02228dd8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02226288(s32 arg0) {
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    if ((func_020a74d8(arg0 + 0x1C) == 0) || (func_020a6f30(arg0 + 0x1C) == 0)) {
        return;
    }
    func_020b8618(arg0 + 0x1C, 0);
    func_020b7cc0(arg0 + 0x1C, 0x82);
    func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov062_02225384(arg0);
    func_ov062_02222b18(arg0 + 0x688);
    func_ov062_0222553c(arg0 + 0x530);
    func_ov062_0222565c(sp50, func_ov062_022256a4(arg0 + 0x40, 1));
    func_ov062_0222565c(sp48, func_ov062_022256a4(arg0 + 0x40, 8));
    func_020b7848(sp40, arg0 + 0x1C);
    func_ov062_022263dc(arg0 + 0x6E8, sp50, sp48, sp40);
    func_02016c74(sp40);
    func_020b01b8(sp48);
    func_020b01b8(sp50);
    func_ov062_0222565c(sp38, func_ov062_022256a4(arg0 + 0x40, 3));
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov062_02228dd8));
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov062_02228be8));
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov062_02228c00));
    func_020b7848(sp18, arg0 + 0x1C);
    func_ov062_02226410(arg0 + 0x1D4, sp38, sp30, sp28, sp20, sp18);
    func_02016c74(sp18);
    func_02002a58(sp20);
    func_02002a58(sp28);
    func_02002a58(sp30);
    func_020b01b8(sp38);
}
}
