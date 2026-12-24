/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020be348(...);                   
M2C_UNK func_020c02d0(...);         
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222ddf4;
extern M2C_UNK data_ov074_0222e820;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02228164(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp8, &data_ov074_0222ddf4);
    func_020abd84(&data_021ec67c, sp8, 1);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_020c02d0(&data_021ebfe9, 0xA, 0);
    func_020be348(&data_021ebfe9);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222e820));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
