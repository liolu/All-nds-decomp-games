/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                             
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020adaa8(...);         
M2C_UNK func_020af454(...);                            
s32 func_020b7bd4(...);                             
M2C_UNK func_020b7cc0(...);                    
M2C_UNK func_020b8618(...);                    
M2C_UNK func_ov064_02223374(...);                   
M2C_UNK func_ov064_022233a0(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_02225ed0;
extern M2C_UNK data_ov064_02225f38;
extern M2C_UNK data_ov064_02225f40;
extern M2C_UNK data_ov064_02226000;
extern M2C_UNK data_ov064_02226008;
extern M2C_UNK data_ov064_02226010;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_02223254(s32 arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020af454();
    func_ov064_02223374(arg0);
    func_020adaa8(&data_021ec67c, 0, 0);
    if (func_020a74d8(arg0 + 0x37C) != 0) {
        func_020b8618(arg0 + 0x37C, 1);
        if (func_020b7bd4(arg0 + 0x37C) != 0) {
            func_020b7cc0(arg0 + 0x37C, 0x64);
            func_020a7004(arg0 + 0x37C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
        }
    }
    func_020a8444(&data_021ec7a8);
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov064_02226000));
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov064_02225f38));
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov064_02226008));
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov064_02225ed0));
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov064_02226010));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov064_02225f40));
    func_ov064_022233a0(arg0 + 0x2A4, sp40, sp38, sp30, sp28, sp20, sp18);
    func_02002a58(sp18);
    func_02002a58(sp20);
    func_02002a58(sp28);
    func_02002a58(sp30);
    func_02002a58(sp38);
    func_02002a58(sp40);
}
}
