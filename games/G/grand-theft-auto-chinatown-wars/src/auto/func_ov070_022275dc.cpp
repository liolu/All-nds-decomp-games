/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020ace08(...);        
M2C_UNK func_020ace18(...);        
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
M2C_UNK func_020b884c(...);               
M2C_UNK func_020b89f4(...);                         
s32 func_ov070_02227428(...);                       
M2C_UNK func_ov070_022274a0(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222f468;
extern M2C_UNK data_ov070_0222f470;
extern M2C_UNK data_ov070_0222f478;
extern M2C_UNK data_ov070_0222f480;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_022275dc(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    if (func_ov070_02227428(arg0 + 0x38) != 0) {
        func_ov070_022274a0(sp28, arg0 + 0x38);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov070_0222f480));
        func_020ace18(sp28, sp20);
        func_02002a58(sp20);
        func_02016c68(sp28);
    }
    if (func_ov070_02227428(arg0 + 0x68) != 0) {
        func_ov070_022274a0(sp18, arg0 + 0x68);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f478));
        func_020ace18(sp18, sp10);
        func_02002a58(sp10);
        func_02016c68(sp18);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov070_0222f470));
    func_020ace08(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_020b89f4(arg0 + 0x7C);
    temp_r0 = (s32) (func_020b7774(0, 5));
    switch (temp_r0) {                              
    case 0:
        func_020b884c(arg0 + 0x7C, 8, 0x3C);
        break;
    case 1:
        func_020b884c(arg0 + 0x7C, 9, 0x3C);
        break;
    case 2:
        func_020b884c(arg0 + 0x7C, 0xA, 0x3C);
        break;
    default:
        func_020b884c(arg0 + 0x7C, 8, 0x3C);
        break;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f468));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
}
