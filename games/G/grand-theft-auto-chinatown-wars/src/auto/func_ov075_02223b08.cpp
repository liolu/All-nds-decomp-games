/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe58(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7848(...);           
M2C_UNK func_020bf39c(...);   
M2C_UNK func_020bf4f0(...);   
s32 func_ov075_02223238(...);                    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_02225c84;
extern M2C_UNK data_ov075_02225ccc;
extern M2C_UNK data_ov075_02226370;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02223b08(s8 *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;

    M2C_FIELD(arg0, s8 *, 0x4BC) = (s8) (1);
    func_020abcc4(sp1C, &data_021ec67c);
    if ((func_020a74d8(sp1C) == 0) && (func_ov075_02223238(arg0 + 0x6C) != 0)) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02016c74(sp1C);
    if (var_r5 != 0) {
        func_020b7848(sp14, arg0 + 0x88);
        func_020abe58(&data_021ec67c, sp14, 0, 0);
        func_02016c74(sp14);
    }
    func_02001970(sp10, 0);
    func_02001970(spC, 0x5000);
    func_02001970(sp8, 0);
    func_02001c34(sp3C, sp10, spC, sp8);
    func_020a3818(sp48, &data_ov075_02225c84);
    func_020a2998(sp54, sp48, sp3C);
    func_020abd84(&data_021ec67c, sp54, 1);
    func_020abdb8(&data_021ec67c, 0);
    func_020a3818(sp30, &data_ov075_02225ccc);
    func_020bf4f0(&data_021ebfe9, sp30, 0);
    func_020a3818(sp24, &data_ov075_02225ccc);
    func_020bf39c(&data_021ebfe9, sp24, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov075_02226370));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
}
