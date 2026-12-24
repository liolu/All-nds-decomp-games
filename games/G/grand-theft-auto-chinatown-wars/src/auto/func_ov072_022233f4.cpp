/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a4e98(...);   
M2C_UNK func_020a8364(...); 
s32 func_020a83c8(...);                       
M2C_UNK func_020a842c(...);                   
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
s32 func_020ab094(...);                  
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov072_02224588;
extern M2C_UNK data_ov072_02224728;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_022233f4(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    if (func_020ab094(&data_021ebfe3, 0x4E2) != 0) {
        func_020a8444(&data_021ec7a8);
        func_020a8454(&data_021ec7a8);
        func_020a842c(&data_021ec7a8);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov072_02224588));
        func_020b61e8(&data_021ebfe2, 0x1E, sp18);
        func_02002a58(sp18);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x20C) == 0) {
        M2C_FIELD(arg0, u8 *, 0x20C) = (u8) (1U);
        func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 1, 1, 1, 1);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x20D) == 0) && (func_020a83c8(&data_021ec7a8) == 0) && (func_020a4e98(&data_ov000_02217fe0, 0x4D1, 0, 0x258, 1) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x20D) = (u8) (1U);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov072_02224728));
    func_020b61e8(&data_021ebfe2, 0xA, sp10);
    func_02002a58(sp10);
}
}
