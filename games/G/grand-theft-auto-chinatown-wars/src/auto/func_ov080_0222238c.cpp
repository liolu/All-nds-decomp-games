/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_ov080_02221210(...); 
extern M2C_UNK data_ov080_02229470;
extern M2C_UNK data_ov080_02229478;
extern M2C_UNK data_ov080_02229480;
extern M2C_UNK data_ov080_02229488;
extern M2C_UNK data_ov080_022295b8;
extern M2C_UNK data_ov080_02229904;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_0222238c(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020a2e2c(0, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov080_022295b8, 0));
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov080_02229488));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov080_02229480));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov080_02229478));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov080_02229470));
    func_ov080_02221210(&data_ov080_02229904, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
