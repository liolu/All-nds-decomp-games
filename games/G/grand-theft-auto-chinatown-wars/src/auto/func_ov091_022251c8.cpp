/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);           
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b7848(...);           
M2C_UNK func_ov091_02223260(...);     
s32 func_ov091_0222428c(...);               
s8 *func_ov091_022249e8(...);               
M2C_UNK func_ov091_02224a10(...); 
M2C_UNK func_ov091_02224d00(...); 
extern M2C_UNK data_ov091_02226e30;
extern M2C_UNK data_ov091_02226ea8;
extern M2C_UNK data_ov091_02226f5c;
extern M2C_UNK data_ov091_022277a8;

void func_ov091_022251c8(s8 *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r4;

    var_r4 = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x46C) = (s32) (0);
    do {
        func_020a3818(sp20, (M2C_UNK *)((s8 *)&data_ov091_02226f5c + (0xC * M2C_FIELD(arg0, s32 *, 0x470))));
        func_ov091_02224a10(func_ov091_0222428c(arg0 + 0x1C, var_r4), &data_ov091_022277a8, sp20, 5);
        *func_ov091_022249e8(arg0 + 0x2BC, var_r4) = 0;
        var_r4 += 1;
        M2C_FIELD(arg0, s32 *, 0x470) += 1;
        M2C_FIELD(arg0, s32 *, 0x46C) += 1;
    } while (var_r4 < 8);
    func_ov091_02223260(spC, arg0 + 0x4E0);
    func_020b7848(sp4, arg0 + 0x4D8);
    func_020a3818(sp14, (M2C_UNK *)((s8 *)&data_ov091_02226ea8 + (0xC * M2C_FIELD(arg0, s32 *, 0x478))));
    func_ov091_02224d00(arg0 + 0x328, spC, sp14, *((M2C_UNK *)((s8 *)&data_ov091_02226e30 + (M2C_FIELD(arg0, s32 *, 0x478) * 4))), sp4);
    func_02016c74(sp4);
    func_020b01b8(spC);
    M2C_FIELD(arg0, s32 *, 0x46C) += 2;
}
}
