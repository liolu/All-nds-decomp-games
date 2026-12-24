/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020ace08(...);        
M2C_UNK func_ov064_02223b44(...);                      
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_022260d0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_02223ac0(s8 *arg0) {
    s32 sp10[2];

    func_ov064_02223b44();
    if (func_020aa570(arg0 + 0x33C) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xBA) == 0) {
            func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
        } else {
            func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov064_022260d0));
        func_020ace08(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
}
}
