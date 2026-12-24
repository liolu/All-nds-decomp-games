/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020ace08(...);        
M2C_UNK func_020adb90(...);        
M2C_UNK func_020bf324(...);         
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_02226a00;
extern M2C_UNK data_ov071_02226a08;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02224a14(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    M2C_FIELD(arg0, s32 *, 0x294) = (s32) (3);
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
    func_020bf324(&data_021ebfe9, 0, 0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov071_02226a08));
    func_020ace08(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_02226a00));
    func_020adb90(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
