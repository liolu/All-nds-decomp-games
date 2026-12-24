/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020ace18(...);        
M2C_UNK func_020adb90(...);        
M2C_UNK func_020adba0(...);        
M2C_UNK func_020bf858(...);    
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_02226820;
extern M2C_UNK data_ov071_02226a30;
extern M2C_UNK data_ov071_02226e50;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02224970(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4D6, 0, 0xD2, 1, 1, 1, 1);
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x294) - 3) <= 1U) {
        func_020bf858(&data_021ebfe9, 0, 0, 0);
    }
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov071_02226e50));
    func_020adb90(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov071_02226a30));
    func_020adba0(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_02226820));
    func_020ace18(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
