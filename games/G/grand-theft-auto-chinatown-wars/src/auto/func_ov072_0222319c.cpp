/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020adb90(...);        
M2C_UNK func_020bf858(...);    
M2C_UNK func_ov072_02222fd0(...);                      
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov072_02224968;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_0222319c(s32 arg0) {
    s32 sp10[2];

    func_ov072_02222fd0();
    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
    func_020bf858(&data_021ebfe9, 0, 1, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov072_02224968));
    func_020adb90(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
