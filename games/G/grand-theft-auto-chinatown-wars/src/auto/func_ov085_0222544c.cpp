/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK _s32_div_f(...);                       
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001960(...);           
M2C_UNK func_02001968(...);           
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a1590(...);               
s32 func_020a15a0(...);               
s32 func_020a22f4(...);                          
M2C_UNK func_020a29e0(...);           
M2C_UNK func_020a2b24(...);           
M2C_UNK func_020a2b30(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6d30(...); 
s32 func_020a74d8(...);                             
M2C_UNK func_020b40b4(...);                 
M2C_UNK func_020b40d4(...);                 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov085_0222561c(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_02229068;
extern M2C_UNK data_ov085_02229d48;

void func_ov085_0222544c(s8 *arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x40) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x78) = (s8) (1);
    func_02001970(sp48, 0x2000);
    if (func_020a15a0(arg0 + 0x50, sp48) != 0) {
        func_02001970(sp44, 0x199);
        func_020a2b24(arg0 + 0x50, sp44);
    } else {
        func_02001970(sp40, 0x6000);
        if (func_020a15a0(arg0 + 0x50, sp40) != 0) {
            func_02001970(sp3C, 0x266);
            func_020a2b24(arg0 + 0x50, sp3C);
        } else {
            func_02001970(sp38, 0x451);
            func_020a2b24(arg0 + 0x50, sp38);
        }
    }
    func_02001970(sp34, 0x400);
    func_020a29e0(arg0 + 0x54, sp34);
    func_02001970(sp30, 0x3000);
    if (func_020a1590(arg0 + 0x50, sp30) != 0) {
        func_02001970(sp2C, 0x999);
        func_020a2b24(arg0 + 0x58, sp2C);
    } else {
        func_02001970(sp28, 0x2000);
        if (func_020a1590(arg0 + 0x50, sp28) != 0) {
            func_02001970(sp24, 0x800);
            func_020a2b24(arg0 + 0x58, sp24);
        }
    }
    temp_r5 = (s32) (func_020a22f4(arg0 + 0x50));
    func_02001970(sp14, 0x51);
    func_020a2b30(sp18, ((s32) (temp_r5) % (s32) (3)) - 1, sp14);
    func_ov085_0222561c(sp20, arg0 + 0x50, sp18);
    func_02001960(arg0 + 0x50, sp20);
    func_02001968(sp8, arg0 + 0x50);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02001c34(sp4C, sp10, spC, sp8);
    func_020a3818(sp58, &data_ov085_02229068);
    func_01ff91c0(sp64, sp58, sp4C);
    func_020a6d30(arg0 + 0x40, sp64, 0, 0);
    func_020b40b4(arg0 + 0x40, func_020a22f4(arg0 + 0x54));
    func_020b40d4(arg0 + 0x40, func_020a22f4(arg0 + 0x58));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229d48));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
}
