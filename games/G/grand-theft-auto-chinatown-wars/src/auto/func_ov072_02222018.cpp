/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a2244(...); 
u32 func_020a22d8(...);                                
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3a94(...); 
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe24(...); 
M2C_UNK func_020ace18(...);        
M2C_UNK func_020ad0d0(...);    
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020af7e4(...);            
M2C_UNK func_ov072_02221edc(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov072_02224444;
extern M2C_UNK data_ov072_02224608;
extern M2C_UNK data_ov072_02224840;
extern M2C_UNK data_ov072_02224848;
extern M2C_UNK data_ov072_022249d0;
extern M2C_UNK data_ov072_022249e8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_02222018(s8 *arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r0;
    s32 var_r6;
    s32 var_r4;

    func_020a2e2c(1, 0);
    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        var_r0 = (s32) (func_020af6c4(arg0, &data_ov072_022249e8, 0));
    } else {
        var_r0 = (s32) (func_020af6c4(arg0, &data_ov072_022249d0, 0));
    }
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) (var_r0);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov072_02224848));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0x1A, sp1C);
    func_02002a58(sp1C);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0x17);
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_020a3818(sp24, &data_ov072_02224444);
            func_020abe24(&data_021ec67c, sp24, 1, 1);
            func_020abdb8(&data_021ec67c, 0x9B);
            func_020a239c(func_020a1988(0), 0);
        }
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov072_02224608));
        func_020a2244(func_020a1988(0), 0xF, sp14, 0, 1);
        func_02002a58(sp14);
        return;
    }
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020abcc4(spC, &data_021ec67c);
        var_r6 = (s32) (1);
        if (func_020a74d8(spC) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(spC);
    }
    if (var_r4 != 0) {
        func_020ad0d0(&data_021ec67c, 1, 0, 1);
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov072_02224840));
        func_020ace18(&data_021ec67c, sp4);
        func_02002a58(sp4);
        return;
    }
    func_ov072_02221edc(arg0);
}
}
