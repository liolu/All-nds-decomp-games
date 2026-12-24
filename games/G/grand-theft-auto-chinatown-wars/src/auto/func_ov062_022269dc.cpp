/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020ace08(...);        
M2C_UNK func_ov062_02225b2c(...);           
M2C_UNK func_ov062_022268e4(...);      
M2C_UNK func_ov062_02226994(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov062_02228bc8;
extern M2C_UNK data_ov062_02228bd0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_022269dc(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    if (M2C_FIELD(arg0, u8 *, 0xAE0) != 0) {
        func_ov062_02225b2c(arg0, 1);
    } else {
        func_ov062_02225b2c(arg0, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA0) == 0) {
        func_020a8364(&data_021ec7a8, 0x4DA, 0, 0xD2, 1, 1, 1, 1);
        func_ov062_022268e4(arg0 + 0x688, 0x4E0, 0);
        M2C_FIELD(arg0, u8 *, 0xA0) = (u8) (1U);
    } else if (M2C_FIELD(arg0, u8 *, 0xAE0) != 0) {
        func_020a8364(&data_021ec7a8, 0x4D4, 0, 0xD2, 1, 1, 1, 1);
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov062_02228bd0));
    func_020ace08(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov062_02228bc8));
    func_ov062_02226994(arg0 + 0x688, sp10);
    func_02002a58(sp10);
}
}
