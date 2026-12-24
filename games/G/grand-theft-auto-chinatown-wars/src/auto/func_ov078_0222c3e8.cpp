/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
M2C_UNK func_020b01b8(...);                   
s32 func_020b7774(...);                        
M2C_UNK func_ov078_0222a330(...);        
M2C_UNK func_ov078_0222a558(...); 
M2C_UNK func_ov078_0222c038(...); 
M2C_UNK func_ov078_0222c560(...);     
extern M2C_UNK data_ov078_022300fc;
extern M2C_UNK data_ov078_02230108;
extern M2C_UNK data_ov078_02230114;
extern M2C_UNK data_ov078_02230834;
extern M2C_UNK data_ov078_022308a0;
extern M2C_UNK data_ov078_022308d0;
extern M2C_UNK data_ov078_022308dc;

void func_ov078_0222c3e8(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK spC;
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14;
    s32 sp10;
    M2C_UNK *var_r6;
    M2C_UNK *var_r4;
    s32 var_r7;
    s8 *var_r5;

    sp10 = (s32) (arg1);
    spC = (M2C_UNK) (arg0);
    sp14 = (s32) (arg2);
    func_020a3818(sp98, &data_ov078_02230114);
    func_020a3818(spA4, &data_ov078_02230108);
    func_ov078_0222a558(spC + 0x244, spA4, sp98);
    func_020a3818(sp80, &data_ov078_02230108);
    func_020a3818(sp8C, &data_ov078_022300fc);
    func_ov078_0222a558(spC + 0x24C, sp8C, sp80);
    func_ov078_0222a330(sp30, arg3);
    func_ov078_0222c560(spC + 0x254, sp30);
    func_020b01b8(sp30);
    var_r6 = (M2C_UNK *) (&data_ov078_02230834);
    var_r4 = (M2C_UNK *) (&data_ov078_022308a0);
    var_r7 = (s32) (0);
    var_r5 = (s8 *) (spC + 0x1C);
    do {
        func_020a3818(sp68, var_r6);
        func_020a3818(sp74, var_r4);
        func_ov078_0222c038(var_r5, sp74, sp14, 0, sp68, 0, func_020b7774(0x1E, 0x3C));
        var_r7 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
        var_r5 += 0x5C;
    } while (var_r7 < 4);
    func_02002008(sp24, 0);
    func_02002008(sp28, 0);
    func_02002008(sp2C, 0);
    func_02001c34(sp50, sp2C, sp28, sp24);
    func_020a3818(sp5C, &data_ov078_022308d0);
    func_ov078_0222c038(spC + 0x18C, sp5C, sp14, 1, sp50, sp10, func_020b7774(0x1E, 0x3C));
    func_02002008(sp18, 0);
    func_02002008(sp1C, 0);
    func_02002008(sp20, 0);
    func_02001c34(sp38, sp20, sp1C, sp18);
    func_020a3818(sp44, &data_ov078_022308dc);
    func_ov078_0222c038(spC + 0x1E8, sp44, sp14, 1, sp38, sp10, func_020b7774(0x1E, 0x3C));
    M2C_FIELD(spC, s8 *, 0x2A8) = (s8) (0);
}
}
