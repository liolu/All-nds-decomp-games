/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6ac4(...);                   
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020ac968(...);         
M2C_UNK func_020acd88(...);                            
M2C_UNK func_020ad314(...); 
M2C_UNK func_020b400c(...);              
M2C_UNK func_020b61e8(...);   
s32 func_ov073_02225068(...);                  
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_0223015c;
extern M2C_UNK data_ov073_022312a8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_022250f0(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a6ac4(sp10);
    func_020a3818(sp24, &data_ov073_0223015c);
    func_020a6cf8(sp18, &data_021ec67c);
    func_020a2998(sp30, sp24, sp18);
    func_020ad314(&data_021ec67c, sp30, 0x100000, sp10);
    func_020a6bcc(sp10);
    func_ov073_02225068(arg0 + 0x88, 1);
    func_020acd88();
    func_020b400c(sp8, arg0 + 0x50);
    func_020ac968(func_ov073_02225068(arg0 + 0x88, 1), sp8, 0x10D00000);
    func_020a2660(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_022312a8));
    func_020b61e8(&data_021ebfe2, 0xF, sp0);
    func_02002a58(sp0);
}
}
