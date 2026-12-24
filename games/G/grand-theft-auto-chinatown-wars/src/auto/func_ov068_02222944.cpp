/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a6c54(...);                  
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020ace18(...);              
M2C_UNK func_020ad0d0(...);          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7890(...);         
M2C_UNK func_020b8618(...);                    
extern M2C_UNK data_ov068_0222bb80;
extern M2C_UNK data_ov068_0222bc80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov068_02222944(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    func_020b7890(sp10, arg0 + 0x30, 0);
    temp_r5 = (s32) (func_020a6c54(sp10, arg0 + 0x1C));
    func_02016c68(sp10);
    if (temp_r5 != 0) {
        func_020b8618(arg0 + 0x30, 0);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov068_0222bb80));
    func_020a75c0(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
    func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222bc80));
    func_020ace18(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
}
