/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_ov064_02221c54(...); 
extern M2C_UNK data_ov064_02226390;
extern M2C_UNK data_ov064_02226398;
extern M2C_UNK data_ov064_022263a0;
extern M2C_UNK data_ov064_022263a8;
extern M2C_UNK data_ov064_022263b0;
extern M2C_UNK data_ov064_022263b8;
extern M2C_UNK data_ov064_022263c0;
extern M2C_UNK data_ov064_022264b0;
extern M2C_UNK data_ov064_02226818;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_02221b44(s8 *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov064_022264b0, 0));
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov064_022263c0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov064_022263b8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov064_022263b0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov064_022263a8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov064_022263a0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov064_02226398));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov064_02226390));
    func_ov064_02221c54(&data_ov064_02226818, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
