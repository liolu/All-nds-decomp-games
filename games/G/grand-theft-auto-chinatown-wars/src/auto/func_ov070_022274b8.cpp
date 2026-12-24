/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a723c(...);                    
M2C_UNK func_020aca90(...);   
M2C_UNK func_020b400c(...);              
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov070_02220f80(...);                   
s32 func_ov070_02227428(...);                       
M2C_UNK func_ov070_022274a0(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov070_0222f4b8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_022274b8(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov070_02220f80(arg0 + 0x84);
    func_020a723c(arg0 + 0x7C, 0);
    if (func_ov070_02227428(arg0 + 0x38) != 0) {
        func_ov070_022274a0(sp20, arg0 + 0x38);
        func_020b400c(sp18, arg0 + 0x7C);
        func_020aca90(sp20, sp18, 0x20100000);
        func_020a2660(sp18);
        func_02016c68(sp20);
    }
    if (func_ov070_02227428(arg0 + 0x68) != 0) {
        func_ov070_022274a0(sp10, arg0 + 0x68);
        func_020b400c(sp8, arg0 + 0x7C);
        func_020aca90(sp10, sp8, 0x20100000);
        func_020a2660(sp8);
        func_02016c68(sp10);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f4b8));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
}
