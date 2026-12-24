/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020ace18(...);        
M2C_UNK func_020adb90(...);        
M2C_UNK func_020b8b68(...);           
M2C_UNK func_ov071_02223570(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_02226880;
extern M2C_UNK data_ov071_02226888;
extern M2C_UNK data_ov071_02226890;
extern M2C_UNK data_ov071_02226898;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02224640(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    M2C_FIELD(arg0, s32 *, 0x294) = (s32) (4);
    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov071_02226898));
    func_020ace18(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov071_02226890));
    func_020adb90(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov071_02226888));
    func_020b8b68(arg0 + 0x124, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_02226880));
    func_ov071_02223570(arg0, sp10);
    func_02002a58(sp10);
}
}
