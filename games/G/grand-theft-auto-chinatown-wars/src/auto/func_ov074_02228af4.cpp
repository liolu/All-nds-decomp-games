/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a2158(...); 
M2C_UNK func_020a2a3c(...);         
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a719c(...);              
M2C_UNK func_020ac720(...);   
M2C_UNK func_020ace18(...);        
M2C_UNK func_020ad0d0(...);    
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov074_0222118c(...);              
M2C_UNK func_ov074_02228bd8(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222ddc4;
extern M2C_UNK data_ov074_0222e7c0;
extern M2C_UNK data_ov074_0222e7c8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02228af4(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020a2e2c(1, 0);
    func_020a2a3c(sp24, 0, 0);
    func_020a2158(func_020a1988(0), 0xF, sp24, 1, 0);
    func_02002a58(sp24);
    func_020a719c(&data_021ec67c, 1);
    func_020ad0d0(&data_021ec67c, 0, 0, 1);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov074_0222e7c8));
    func_020ace18(&data_021ec67c, sp1C);
    func_02002a58(sp1C);
    func_ov074_0222118c(arg0 + 0xB60, 1);
    func_ov074_02228bd8(sp14, arg0 + 0xB60);
    func_020a719c(sp14, 1);
    func_02016c68(sp14);
    func_ov074_02228bd8(spC, arg0 + 0xB60);
    func_020a3818(sp2C, &data_ov074_0222ddc4);
    func_020ac720(spC, sp2C, 0x20100000);
    func_02016c68(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov074_0222e7c0));
    func_020b61e8(&data_021ebfe2, 0x3C, sp4);
    func_02002a58(sp4);
}
}
