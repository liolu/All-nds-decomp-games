/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a1590(...);            
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a6e68(...); 
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);              
M2C_UNK func_020ac720(...);         
M2C_UNK func_020ad194(...);                         
M2C_UNK func_020ad598(...);                    
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b778c(...); 
M2C_UNK func_ov078_0222377c(...); 
s32 func_ov078_02223cec(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_02231900;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_022237a0(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    if (func_ov078_02223cec() == 0) {
        return;
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020abcc4(sp24, arg0 + 0x1C);
        if (func_020a74d8(sp24) == 0) {
            var_r4 = (s32) (1);
        } else {
            var_r4 = (s32) (0);
        }
        func_02016c74(sp24);
        if (var_r4 != 0) {
            func_020a6cf8(sp48, &data_021ec67c);
            func_020a6cf8(sp3C, arg0 + 0x1C);
            func_ov078_0222377c(sp2C, sp48, sp3C);
            func_02001970(sp20, 0x3800);
            if (func_020a1590(sp2C, sp20) != 0) {
                func_02001970(sp1C, 0xC800);
                if (func_020a1590(sp2C, sp1C) != 0) {
                    func_020ad598(arg0 + 0x1C, 3);
                } else {
                    func_020ad598(arg0 + 0x1C, 2);
                }
                func_02002008(sp8, 0);
                func_02001970(sp14, 0xFFFFFC00);
                func_02001970(sp10, 0x400);
                func_020b778c(sp18, sp14, sp10);
                func_02001970(spC, 0xFFFFC800);
                func_02001c34(sp30, sp18, spC, sp8);
                func_020a6e68(sp54, &data_021ec67c, sp30);
                func_020ad194(arg0 + 0x1C);
                func_020ac720(arg0 + 0x1C, sp54, 0x23100000);
            }
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231900));
            func_020b61e8(&data_021ebfe2, 9, sp0);
            func_02002a58(sp0);
        }
    }
}
}
