/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a1ac4(...);               
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a4e24(...);                   
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020ad684(...);              
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020bd448(...); 
M2C_UNK func_ov067_0222315c(...);                   
M2C_UNK func_ov067_0222348c(...);                   
M2C_UNK func_ov067_0222368c(...);                   
M2C_UNK func_ov067_02223714(...);                   
M2C_UNK func_ov067_022237c0(...);        
M2C_UNK func_ov067_022237cc(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_02226494;
extern M2C_UNK data_ov067_022264a0;
extern M2C_UNK data_ov067_022265c0;
extern M2C_UNK data_ov067_022269e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02224f6c(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a3818(sp44, &data_ov067_022265c0);
    func_020abd84(&data_021ec67c, sp44, 1);
    func_020abdb8(&data_021ec67c, 0);
    func_020a3818(sp38, &data_ov067_022264a0);
    func_020bd448(sp24, &data_021ebfe9, 0xF, sp38, -1, -1, 0);
    func_020ad684(arg0 + 0x990, sp24);
    func_020a4e24(sp24);
    func_020a3818(sp2C, &data_ov067_02226494);
    func_020bd448(sp1C, &data_021ebfe9, 2, sp2C, 0, -1, 0);
    func_020ad684(arg0 + 0x998, sp1C);
    func_020a4e24(sp1C);
    func_ov067_02223714(arg0 + 0x7FC);
    func_ov067_0222368c(arg0 + 0x738);
    func_ov067_022237c0(sp14, arg0 + 0x7FC);
    func_ov067_022237cc(arg0 + 0x6D4, sp14);
    func_02016c68(sp14);
    func_ov067_0222348c(arg0);
    func_ov067_0222315c(arg0 + 0x738);
    func_020a1ac4(func_020a1988(0), 1, 1);
    func_020a239c(func_020a1988(0), 0);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov067_022269e0));
    func_020b61e8(&data_021ebfe2, 0x3C, spC);
    func_02002a58(spC);
}
}
