/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);              
M2C_UNK func_020a723c(...);              
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020ad658(...);              
M2C_UNK func_ov080_02224028(...);        
M2C_UNK func_ov080_0222403c(...);        
M2C_UNK func_ov080_02227498(...);                   
M2C_UNK func_ov080_02227510(...);                   
M2C_UNK func_ov080_0222757c(...); 
extern M2C_UNK data_ov080_02228ca0;
extern M2C_UNK data_ov080_02229038;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_02227338(s32 arg0) {
    s32 sp70[3];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_ov080_02227498(arg0 + 0x94);
    func_ov080_0222403c(sp68, arg0 + 0x94);
    func_020a7004(sp68, 0, 1, 1, 0, 0, 1, 0, 0, 0);
    func_02016c74(sp68);
    func_ov080_02227498(arg0 + 0xD8);
    func_ov080_0222403c(sp60, arg0 + 0xD8);
    func_020a723c(sp60, 2);
    func_02016c74(sp60);
    func_ov080_0222403c(sp58, arg0 + 0xD8);
    func_020ad658(sp58, 8);
    func_02016c74(sp58);
    func_ov080_02227510(arg0 + 0x10C);
    func_ov080_02224028(sp50, arg0 + 0x10C);
    func_020a719c(sp50, 1);
    func_02016c68(sp50);
    func_ov080_02224028(sp48, arg0 + 0x10C);
    func_020a3818(sp70, &data_ov080_02228ca0);
    func_020abd84(sp48, sp70, 1);
    func_02016c68(sp48);
    func_ov080_02224028(sp40, arg0 + 0x10C);
    func_020abdb8(sp40, 0xB4);
    func_02016c68(sp40);
    func_ov080_02224028(sp38, arg0 + 0x10C);
    func_020a7004(sp38, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_02016c68(sp38);
    func_ov080_0222403c(sp30, arg0 + 0x94);
    func_ov080_0222403c(sp28, arg0 + 0xD8);
    func_ov080_02224028(sp20, arg0 + 0x10C);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov080_02229038));
    func_ov080_0222757c(arg0 + 0x9C8, sp30, sp28, sp20, sp18);
    func_02002a58(sp18);
    func_02016c68(sp20);
    func_02016c74(sp28);
    func_02016c74(sp30);
}
}
