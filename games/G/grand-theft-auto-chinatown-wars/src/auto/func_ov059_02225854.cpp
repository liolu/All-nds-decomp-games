/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020170a4(...);                         
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_ov059_02221924(...); 
M2C_UNK func_ov059_02225618(...);                
M2C_UNK func_ov059_02225758(...);                
extern M2C_UNK data_ov059_022294b8;
extern M2C_UNK data_ov059_022298e8;
extern M2C_UNK data_ov059_022298f0;
extern M2C_UNK data_ov059_022298f8;
extern M2C_UNK data_ov059_02229900;
extern M2C_UNK data_ov059_02229cb4;
extern M2C_UNK data_ov059_0222a0c4;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov059_02225854(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020af6c4(arg0, &data_ov059_02229cb4, 0x46));
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov059_02229900));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov059_022298f8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov059_022298f0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp18);
    func_02002a58(sp18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x69) != 0) {
        func_020170a4(1);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov059_022298e8));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov059_022294b8));
        func_ov059_02221924(&data_ov059_0222a0c4, sp10, sp8, 0, 1, 0xF);
        func_02002a58(sp8);
        func_02002a58(sp10);
        return;
    }
    func_020a2e2c(1, 0);
    func_ov059_02225618(arg0);
    func_ov059_02225758(arg0);
}
}
