/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7770(...);   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020adb90(...);        
M2C_UNK func_020adba0(...);        
M2C_UNK func_020bf858(...);    
M2C_UNK func_ov072_02223328(...);                   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov072_02224474;
extern M2C_UNK data_ov072_02224738;
extern M2C_UNK data_ov072_02224740;
extern M2C_UNK data_ov072_02224958;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_02223268(s32 arg0) {
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 1, 1, 1, 1);
    func_ov072_02223328(arg0);
    func_020bf858(&data_021ebfe9, 0, 0, 0);
    func_02002008(sp28, 5);
    func_020a3818(sp2C, &data_ov072_02224474);
    func_020a1694(arg0 + 0x90, sp2C, sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov072_02224958));
    func_020a7770(&data_021ec67c, arg0 + 0x90, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov072_02224740));
    func_020adb90(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov072_02224738));
    func_020adba0(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
