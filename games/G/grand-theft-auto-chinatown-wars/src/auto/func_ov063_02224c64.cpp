/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a7600(...); 
M2C_UNK func_020a7628(...); 
M2C_UNK func_020abffc(...);    
M2C_UNK func_020ac084(...);                   
M2C_UNK func_020ac094(...);              
M2C_UNK func_020ac968(...);   
M2C_UNK func_020b400c(...);        
s32 func_ov063_02224834(...);                       
s32 func_ov063_02224bf0(...);                       
M2C_UNK func_ov063_02224c48(...);        
M2C_UNK func_ov063_0222c574(...);             
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222f030;
extern M2C_UNK data_ov063_0222f038;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02224c64(s32 arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_ov063_0222c574(sp40);
    if (func_ov063_02224834(arg0 + 0x1C) != 0) {
        if (func_ov063_02224bf0(arg0 + 0x1C) != 0) {
            func_ov063_02224c48(sp38, arg0 + 0x1C);
            func_020ac084(sp38);
            func_02016c68(sp38);
            func_ov063_02224c48(sp30, arg0 + 0x1C);
            func_020abffc(sp30, 0x11, -1, 0);
            func_02016c68(sp30);
            func_ov063_02224c48(sp28, arg0 + 0x1C);
            func_020ac094(sp28, 6);
            func_02016c68(sp28);
            func_ov063_02224c48(sp20, arg0 + 0x1C);
            func_020b400c(sp18, sp40);
            func_020ac968(sp20, sp18, 0x10D00000);
            func_020a2660(sp18);
            func_02016c68(sp20);
        }
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov063_0222f038));
        func_02001970(sp14, 0xC000);
        func_020a7628(arg0 + 0xF4, &data_021ec67c, sp14, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f030));
        func_02001970(sp8, 0x5A000);
        func_020a7600(arg0 + 0xF4, &data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
    }
    func_020a2660(sp40);
}
}
