/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a2244(...); 
u32 func_020a22d8(...);                                
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3a94(...); 
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020ad194(...);                   
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020af7e4(...);            
M2C_UNK func_ov077_02221f64(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov077_02226a98;
extern M2C_UNK data_ov077_022271b8;
extern M2C_UNK data_ov077_022271c0;
extern M2C_UNK data_ov077_022271c8;
extern M2C_UNK data_ov077_022271d0;
extern M2C_UNK data_ov077_02227340;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02222394(s8 *arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (func_020af6c4(arg0, &data_ov077_02227340, 0));
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov077_022271d0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 0, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov077_022271c8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov077_022271c0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 0x16);
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_020ad194(&data_021ec67c);
            func_020a3818(sp24, &data_ov077_02226a98);
            func_020abd84(&data_021ec67c, sp24, 1);
            func_020abdb8(&data_021ec67c, 0x5A);
            func_020a239c(func_020a1988(0), 0);
        }
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov077_022271b8));
        func_020a2244(func_020a1988(0), 0xF, sp4, 0, 1);
        func_02002a58(sp4);
        return;
    }
    func_ov077_02221f64(arg0);
}
}
