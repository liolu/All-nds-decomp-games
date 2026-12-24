/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a15a0(...);            
M2C_UNK func_020a1664(...);                    
M2C_UNK func_020a6cf8(...);        
s32 func_020a6f30(...);                             
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020a723c(...);                    
s32 func_020a74d8(...);                       
M2C_UNK func_020a7628(...); 
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b7bc4(...);                    
M2C_UNK func_020b8bfc(...);                    
M2C_UNK func_020b8c48(...);                    
M2C_UNK func_020bde44(...);         
M2C_UNK func_ov083_02223a88(...); 
M2C_UNK func_ov083_02223ec0(...);                   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222daa0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_022245c0(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 var_r6;
    s32 var_r4;

    func_020bde44(&data_021ebfe9, 0x32, 0);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) && (func_020a1664(arg0 + 0x40, 0), func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 1, 0, 0, 0), func_020a71f4(arg0 + 0x1C, 1), func_020a723c(arg0 + 0x1C, 1), func_020b7bc4(arg0 + 0x1C, 1), func_020b8c48(arg0 + 0x1C, 2), func_020b8bfc(arg0 + 0x1C, 0x4B), (func_020a74d8(arg0 + 0x38) != 0))) {
        var_r6 = (s32) (0);
        var_r4 = (s32) (1);
        func_020a6cf8(sp40, arg0 + 0x38);
        func_020a6cf8(sp34, &data_021ec67c);
        func_ov083_02223a88(sp30, sp40, sp34);
        func_02001970(sp2C, 0x1E000);
        if (func_020a15a0(sp30, sp2C) == 0) {
            func_020abcc4(sp24, &data_021ec67c);
            var_r6 = (s32) (1);
            if (func_020a74d8(sp24) == 0) {
                var_r4 = (s32) (0);
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp24);
        }
        if (var_r4 != 0) {
            func_ov083_02223ec0(arg0);
            return;
        }
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov083_0222daa0));
        func_02001970(sp20, 0x1E000);
        func_020a7628(&data_021ec67c, arg0 + 0x38, sp20, sp18);
        func_02002a58(sp18);
    }
}
}
