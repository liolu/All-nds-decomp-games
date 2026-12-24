/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a07a0(...);        
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020abffc(...);       
M2C_UNK func_020ac094(...);                 
M2C_UNK func_020ac968(...);      
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
s32 func_020b787c(...);                       
M2C_UNK func_020b7cc0(...);                    
M2C_UNK func_ov063_0222c574(...);             
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222ed88;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02228c40(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov063_0222c574(sp20);
    func_020b7cc0(arg0 + 0x1C, 0xFF);
    func_020a6b2c(sp10, sp20);
    func_020a07a0(sp18, sp10);
    func_020a6bcc(sp10);
    if ((func_020a74d8(sp18) != 0) && (func_020b787c(sp18) == 0) && (M2C_FIELD(arg0, u8 *, 0xA0) == 0)) {
        M2C_FIELD(arg0, u8 *, 0xA0) = (u8) (1U);
        func_020abffc(arg0 + 0x40, 0xF, -1, 0);
        func_020ac094(arg0 + 0x40, 6);
        func_020b400c(sp8, sp20);
        func_020ac968(arg0 + 0x40, sp8, 0xD00000);
        func_020a2660(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ed88));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
    func_02016c74(sp18);
    func_020a2660(sp20);
}
}
