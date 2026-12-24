/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6cf8(...);           
M2C_UNK func_020abc14(...);           
M2C_UNK func_ov084_02221e68(...); 
extern M2C_UNK data_ov084_02225740;
extern M2C_UNK data_ov084_02225d90;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov084_02222168(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_02001c44(sp38);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (1);
    func_020a3818(sp2C, (M2C_UNK *)((s8 *)&data_ov084_02225740 + (0xC * M2C_FIELD(arg0, s32 *, 0x68))));
    func_02001c54(sp38, sp2C);
    func_020abc14(spC, arg0 + 0x1C);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov084_02225d90));
    func_020a3818(sp14, (M2C_UNK *)((s8 *)&data_ov084_02225740 + (0xC * M2C_FIELD(arg0, s32 *, 0x68))));
    func_020a6cf8(sp20, arg0 + 0x1C);
    func_ov084_02221e68(arg0 + 0x74, spC, sp20, sp14, sp4);
    func_02002a58(sp4);
    func_02016c68(spC);
}
}
