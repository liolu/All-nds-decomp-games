/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a854c(...); 
M2C_UNK func_020adcd8(...);        
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b785c(...);              
M2C_UNK func_ov074_0222a3c0(...);        
M2C_UNK func_ov074_0222bb0c(...); 
M2C_UNK func_ov074_0222bf1c(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov074_0222e5e8;
extern M2C_UNK data_ov074_0222e5f0;
extern M2C_UNK data_ov074_0222e5f8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_0222ba38(s32 arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4D4, 0, 0xD2, 0, 1, 1, 1);
    func_ov074_0222a3c0(sp30, arg0 + 0x204);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov074_0222e5f8));
    func_ov074_0222bb0c(arg0 + 0x250, sp30, sp28);
    func_02002a58(sp28);
    func_020b01b8(sp30);
    func_ov074_0222bf1c(sp20, arg0);
    func_020b785c(arg0 + 0x298, sp20);
    func_02016c74(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov074_0222e5f0));
    func_020a75c0(arg0 + 0x298, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222e5e8));
    func_020adcd8(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
