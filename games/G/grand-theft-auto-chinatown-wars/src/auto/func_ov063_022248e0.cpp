/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                    
s32 func_020a74d8(...);                       
s32 func_020a7508(...);                             
M2C_UNK func_020abca4(...);                    
M2C_UNK func_020abcc4(...);              
M2C_UNK func_020abf54(...);                    
M2C_UNK func_020ace18(...);              
M2C_UNK func_020ad0d0(...);          
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov063_022241bc(...);                   
s32 func_ov063_022249c8(...);                       
M2C_UNK func_ov063_022249e0(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222f0d8;
extern M2C_UNK data_ov063_0222f0e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_022248e0(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r5;

    func_02001c44(sp3C);
    func_02001c44(sp30);
    if (func_ov063_022249c8(arg0 + 0x1C) != 0) {
        func_020abf54(arg0 + 0x1C, 0x96);
        func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_020a71f4(arg0 + 0x1C, 1);
        func_020abca4(arg0 + 0x1C, 0);
        func_020abcc4(sp28, arg0 + 0x1C);
        temp_r5 = (s32) (func_020a74d8(sp28));
        func_02016c74(sp28);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov063_0222f0e0));
            func_020ace18(arg0 + 0x1C, sp20);
            func_02002a58(sp20);
            return;
        }
        if (func_020a7508(arg0 + 0x1C) != 0) {
            func_ov063_022249e0(arg0);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov063_0222f0d8));
            func_020b61e8(&data_021ebfe2, 0x1E, sp18);
            func_02002a58(sp18);
            return;
        }
        func_ov063_022241bc(arg0);
    }
}
}
