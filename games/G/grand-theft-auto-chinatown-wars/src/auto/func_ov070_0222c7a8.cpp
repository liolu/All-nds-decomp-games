/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02001ff8(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a4e24(...);                   
M2C_UNK func_020a6e68(...);   
M2C_UNK func_020a6f74(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020a7650(...); 
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);               
M2C_UNK func_020abdb8(...);                    
M2C_UNK func_020abf34(...);                    
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020ad684(...);              
M2C_UNK func_020ad6f0(...);              
M2C_UNK func_020bceb8(...); 
M2C_UNK func_020bd448(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222f0a0;
extern M2C_UNK data_ov070_0222f140;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_0222c7a8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    func_02001c44(sp60);
    func_020bceb8(sp34, &data_021ebfe9, 0x11, 0);
    func_020abc28(arg0 + 0x1C, sp34);
    func_02016c68(sp34);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abd84(arg0 + 0x1C, arg1, 1);
        func_020acb28(arg0 + 0x1C, 1);
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        func_020abdb8(arg0 + 0x1C, arg2);
        func_020a6f74(arg0 + 0x1C, 1);
        func_02002008(sp28, 0);
        func_02002008(sp2C, 0);
        func_02002008(sp30, 2);
        func_02001c34(sp48, sp30, sp2C, sp28);
        func_020a6e68(sp54, arg0 + 0x1C, sp48);
        func_02001c54(sp60, sp54);
        func_020abf34(arg0 + 0x1C, 0);
        func_02001ff8(sp3C, sp60);
        func_020bd448(sp20, &data_021ebfe9, 0xA, sp3C, arg3, -1, 0);
        func_020ad684(arg0 + 0x24, sp20);
        func_020a4e24(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov070_0222f140));
        func_020ad6f0(arg0 + 0x24, sp18);
        func_02002a58(sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov070_0222f0a0));
        func_02001970(sp14, 0x64000);
        func_020a7650(&data_021ec67c, arg1, sp14, spC);
        func_02002a58(spC);
    }
}
}
