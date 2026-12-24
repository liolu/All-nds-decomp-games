/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a68dc(...);              
M2C_UNK func_020a69d0(...);                    
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020b40d4(...);                    
M2C_UNK func_020b43d0(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020bd284(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov061_022233d8;
extern M2C_UNK data_ov061_022236f8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov061_02221fec(s32 arg0) {
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_020b43d0(&data_021ebfe8, 0x273, 0x3C, 0xD, 0, 0, 0x3F);
    func_02001970(sp24, 0x2800);
    func_02001970(sp20, 0x4000);
    func_020bd284(sp18, &data_021ebfe9, 0, 1, sp24, sp20, 0, 0);
    func_020a68dc(arg0 + 0x1C, sp18);
    func_02016cf4(sp18);
    func_020a3818(sp28, &data_ov061_022233d8);
    func_020a6d30(arg0 + 0x1C, sp28, 0, 0);
    func_020b40d4(arg0 + 0x1C, 0x10E);
    func_020a69d0(arg0 + 0x1C, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov061_022236f8));
    func_020b61e8(&data_021ebfe2, 0x3C, sp10);
    func_02002a58(sp10);
}
}
